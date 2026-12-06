#ifndef F_CPU
#define F_CPU 16000000UL
#endif

#include <avr/io.h>
#include <util/delay.h>

#include "../inc/lights.h"

#define GREEN_PIN   PD2
#define YELLOW_PIN  PD3
#define RED_PIN     PD5

static inline void setGreen(light_states_t state);
static inline void setYellow(light_states_t state);
static inline void setRed(light_states_t state);

void initLights() {
    DDRD |= (1 << GREEN_PIN) | (1 << YELLOW_PIN) | (1 << RED_PIN);
}

// 80ms delay to avoid very high currents.
// Better not change these values, because lightbulbs need very high
// current just after they are turned. After some time the current drops.
void setLights(light_states_t state) {
    setGreen(state);
    _delay_ms(80);
    setYellow(state);
    _delay_ms(80);
    setRed(state);
    _delay_ms(80);
}

static inline void setGreen(light_states_t state) {
    PORTD &= ~(1 << GREEN_PIN);
    PORTD |= ((state & 1) << GREEN_PIN);
}

static inline void setYellow(light_states_t state) {
    PORTD &= ~(1 << YELLOW_PIN);
    PORTD |= (((state & 2) >> 1) << YELLOW_PIN);
}

static inline void setRed(light_states_t state) {
    PORTD &= ~(1 << RED_PIN);
    PORTD |= (((state & 4) >> 2) << RED_PIN);
}
