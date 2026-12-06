/*! @file lights.h
 *
 * @brief Contains functionality to initialize and set the 
 * pinout for the traffic lights
 * 
 * Traffic Lights Pins:
 *
 * Red:     PD5
 * Yellow:  PD3
 * Green:   PD2
 *
 */

#ifndef _LIGHTS_H
#define _LIGHTS_H

/**
 * @brief enumerates all possible light states
 */
typedef enum LightStates 
{
    L_RYG,
    L_RYx,
    L_RxG,
    L_Rxx,
    L_xYG,
    L_xYx,
    L_xxG,
    L_xxx,
} light_states_t;

/*!
 * @brief sets GREEN_PIN, YELLOW_PIN, RED_PIN as output
 */
void initLights();

/*!
 * @brief sets the lights to a given state
 *
 * @param state the desired state for the traffic light
 */
void setLights(light_states_t state);

#endif // !_LIGHTS_H
