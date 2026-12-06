/*! @file progs.h
 *
 * @brief Contains programs that can be called in main()
 * 
 * Programs
 * - progRandom | generates a random light state and keeps it for a random time
 *                call initRandom() before.
 * - test       | test program to check if every light is working and the lightstates
 *                actually trigger the correct lights
 * - blink      | Turns all lights on and off with 1Hz
 */

#ifndef _PROGS_H
#define _PROGS_H

/* 
 * @brief Add your own program!
 */
void progDoWhateverYouWant();

/* 
 * @brief seeds the rand stdlib with noise from the ADC
 */
void initRandom();

/*
 * @brief Generates a random light state and a random time of 0 - 1270 ms 
 *        the state will be displayed
 */
void progRandom();

/*
 * @brief test program to check if every light is working and the lightstates
 *        actually trigger the correct lights                                
 */
void test();

/*
 * @brief Turns all lights on and off with 1Hz
 *
 * @note It's not exactly 1Hz because void setLights(light_states_t state)
 *       introduces 80ms delay per light bulb. So it actually is ~0.6757 Hz
 */
void blink();

#endif // !_PROGS_H
