#ifndef F_CPU
#define F_CPU 16000000UL
#endif

#include "avr/io.h"
#include <avr/interrupt.h>
#include <util/delay.h>
#include <stdlib.h>

#include "../inc/progs.h"
#include "../inc/lights.h"

void progDoWhateverYouWant() {
    // Example placeholder: cycle through a basic traffic sequence.
    // Replace or customize this with your own pattern.
    setLights(L_xxG);
    _delay_ms(3000);
    setLights(L_xYx);
    _delay_ms(1000);
    setLights(L_Rxx);
    _delay_ms(3000);
    setLights(L_RYx);
    _delay_ms(1000);
}

void initRandom() {
    ADMUX = (1 << REFS0);
    ADCSRA = (1 << ADEN) | (1 << ADPS2) | (1 << ADPS1); // Prescaler 64

    ADCSRA |= (1 << ADSC);
    while (ADCSRA & (1 << ADSC));

    srand(ADC);
    
    ADCSRA &= ~(1 << ADEN);
}

void progRandom() {
    light_states_t randomState = (light_states_t)(rand() & 7); // => rand() % 8
    setLights(randomState);

    uint8_t delayTime = (uint8_t)(rand() & 0x7F); // rand() % 128

    for(uint8_t i = 0; i < delayTime; i++) {
        _delay_ms(10);
    }
}

void test() {
    setLights(L_Rxx);
    _delay_ms(1000);
    setLights(L_xYx);
    _delay_ms(1000);
    setLights(L_xxG);
    _delay_ms(1000);
    setLights(L_xxx);
    _delay_ms(1000);
    setLights(L_RYx);
    _delay_ms(1000);
    setLights(L_xYG);
    _delay_ms(1000);
    setLights(L_RxG);
    _delay_ms(1000);
    setLights(L_xxx);
    _delay_ms(1000);
    setLights(L_RYG);
    _delay_ms(1000);
    setLights(L_xxx);
    _delay_ms(1000);
}

void blink() {
    setLights(L_RYG);
    _delay_ms(500);
    setLights(L_xxx);
    _delay_ms(500);
}
