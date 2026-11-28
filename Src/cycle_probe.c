#include "cycle_probe.h"

#ifdef CYCLE_PROBE

#include "stm32f1xx_hal.h"

cycle_probe_t g_cycle_probe;
cycle_probe_t g_cycle_probe_isr;

static void cycle_probe_reset(cycle_probe_t *p)
{
    p->n    = 0;
    p->last = 0;
    p->min  = 0xFFFFFFFFu;
    p->max  = 0;
    p->sum  = 0;
    for (uint32_t i = 0; i < CYCLE_PROBE_BINS; i++) {
        p->hist[i] = 0;
    }
}

void cycle_probe_init(void)
{
    CoreDebug->DEMCR |= CoreDebug_DEMCR_TRCENA_Msk;
    DWT->CYCCNT = 0;
    DWT->CTRL  |= DWT_CTRL_CYCCNTENA_Msk;

    cycle_probe_reset(&g_cycle_probe);
    cycle_probe_reset(&g_cycle_probe_isr);
}

uint32_t cycle_probe_begin(void)
{
    return DWT->CYCCNT;
}

static void cycle_probe_record(cycle_probe_t *p, uint32_t t0)
{
    uint32_t d = DWT->CYCCNT - t0;   /* unsigned arithmetic is wrap-safe */

    p->last = d;
    if (d < p->min) p->min = d;
    if (d > p->max) p->max = d;
    p->sum += d;
    p->n++;

    uint32_t bin = d >> 5;
    if (bin >= CYCLE_PROBE_BINS) bin = CYCLE_PROBE_BINS - 1;
    p->hist[bin]++;
}

void cycle_probe_end(uint32_t t0)
{
    cycle_probe_record(&g_cycle_probe, t0);
}

void cycle_probe_end_isr(uint32_t t0)
{
    cycle_probe_record(&g_cycle_probe_isr, t0);
}

#endif
