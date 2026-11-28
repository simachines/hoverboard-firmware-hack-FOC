/*
 * DWT cycle-counter probe for the FOC control loop.
 *
 * Enable with -DCYCLE_PROBE. When disabled every macro collapses to nothing,
 * so the instrumented and production builds differ only by the probe itself.
 */

#ifndef CYCLE_PROBE_H
#define CYCLE_PROBE_H

#include <stdint.h>

#ifdef CYCLE_PROBE

#define CYCLE_PROBE_BINS 64

typedef struct {
    volatile uint32_t n;                     /* completed samples            */
    volatile uint32_t last;                  /* most recent measurement      */
    volatile uint32_t min;                   /* minimum seen                 */
    volatile uint32_t max;                   /* maximum seen                 */
    volatile uint32_t sum;                   /* running total, wraps at 2^32 */
    volatile uint32_t hist[CYCLE_PROBE_BINS];/* histogram, 32 cycles per bin */
} cycle_probe_t;

extern cycle_probe_t g_cycle_probe;       /* control step only            */
extern cycle_probe_t g_cycle_probe_isr;   /* entire 16 kHz ISR            */

void     cycle_probe_init(void);
uint32_t cycle_probe_begin(void);
void     cycle_probe_end(uint32_t t0);
void     cycle_probe_end_isr(uint32_t t0);

#else

#define cycle_probe_init()      do { } while (0)
#define cycle_probe_begin()     (0u)
#define cycle_probe_end(t0)     do { (void)(t0); } while (0)
#define cycle_probe_end_isr(t0) do { (void)(t0); } while (0)

#endif

#endif /* CYCLE_PROBE_H */
