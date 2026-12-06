# Orbit Lights
Program an old traffic light by yourself!

This Project was built for [@orbit.event](https://www.instagram.com/orbit.event?utm_source=ig_web_button_share_sheet&knvt=ODdmZWVhMTFiMw%3D%3D)

This repository contains AVR C firmware for driving a classic bulb-based 
traffic light with an ATmega328P microcontroller (used in the Arduino Nano) and Solid 
State Relays (SSRs). Currently there are 3 programs. A 1Hz Blinky program, a test program
that cycles through every possible light state. And a Program that generates a random light
state that is shown for a random time. Please add you own programs!

## Demo
[](https://github.com/olewillers/orbitLights/orbitLights.mp4)

## Hardware
- An old Traffic light with classic Light Bulbs
- Arduino Nano (might work with any MCU that uses the AtMega328P Processor)
- 3 Solid State Relais

I got an old and dusty traffic light from a friend which I programmed for him. 
You might be lucky and find one on ebay or in your local junk shop.

Just buy the cheapest Arduino Nano Board you can find online.
I got these: [Arduino Nano Amazon](https://www.amazon.de/dp/B0DBLWF5W6?ref=ppx_yo2ov_dt_b_fed_asin_title&th=1)
The Nanos I got did not have USB-C though. They just have a mini USB port.

I used a 4 channel SSR breakout board. Only 3 SSRs of the breakout board are used.
I recommend buying a breakout board so the wiring does not get more complicated than it already is.
I got these: [4 channel SSR Breakout](https://www.amazon.de/dp/B0BJ7CBH5T?ref=ppx_yo2ov_dt_b_fed_asin_title)

## Wiring
> **Warning:** Mains voltage (230 V AC in Germany/EU) is hazardous.
Unplug everything before wiring and ensure proper insulation and clearances.

The 7-conductor cable from the traffic light consists of an earth wire
and 2 wires per bulb (Red, Yellow, Green — 6 wires total).

1. **Identify the 7 conductors:** Use a multimeter to determine which wire is earth
   and which are connected to the center contacts and which to the screw shells.
2. **Connect Earth** Wire the traffic light's earth directly to the power cord's earth.
3. **Combine Neutrals** Combine all screw shell wires (Neutrals) with a wago lever and the neutral wire
   of your power cord.
4. **Wire SSR to Traffic Light** Use a wago lever to split the mains live wire into 3 wires.
   Connect the mains live to the inputs of your SSRs. Connect the outputs to the centre 
   contacts of the traffic light.
5. **Connect the Arduino Nano to the SSR breakout board:**
   - Connect Nano `5V` (or `VCC` as required by your breakout board) and `GND`
     to the SSR board's logic power/ground pins.
   - Connect the three control pins defined in `lights.c` to SSR channels 1–3 
     (`PD2` → Green, `PD3` → Yellow, `PD5` → Red).
     Make sure the pins are connected to the correct SSR.
     Verify whether your SSR board is active-high or active-low before powering mains.

## Build and Flash
Connect the Arduino Nano with USB to your computer and execute this command.
```make all```
