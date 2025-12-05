# Arduino Project 04 — Potentiometer Controlled LED Brightness

## Overview
This project demonstrates how to control LED brightness using a potentiometer.  
The Arduino reads an analog input (0–1023) from the potentiometer and maps it to a PWM output (0–255) on a PWM pin.  
This allows smooth, real-time brightness adjustment based on the potentiometer’s position.

## What This Project Does
- Reads analog input from a potentiometer connected to A0  
- Converts the input range (0–1023) into a PWM range (0–255)  
- Outputs PWM to pin 11 to control LED brightness  
- Updates brightness in real time as the potentiometer is turned  

## Concepts Learned
- How `analogRead()` works with 10-bit ADC (0–1023 range)  
- Mapping values to a different range using `map()`  
- PWM output using `analogWrite()`  
- Real-time input → output control loops  
- Why potentiometers act as voltage dividers  

## Algorithm
1. Select analog pin (A0) for reading the potentiometer.  
2. Select PWM pin (11) for controlling the LED.  
3. Read the analog value using `analogRead(A0)`.  
4. Map the value from 0–1023 to 0–255.  
5. Output the mapped value using `analogWrite()`.  
6. Repeat continuously with a small delay.

## Requirements
- Arduino Uno (or Wokwi simulator)  
- Potentiometer  
- LED  
- 220Ω resistor (not needed on Wokwi)  
- Jumper wires  

## Circuit Screenshot
(Insert Wokwi circuit screenshot here.)

## How to Run
1. Connect the potentiometer:  
   - One side to 5V  
   - Other side to GND  
   - Middle pin (wiper) to A0  
2. Connect LED to pin 11 with a resistor to GND.  
3. Upload or run the code on Wokwi.  
4. Turn the potentiometer knob to increase or decrease LED brightness.

## Future Improvements
- Add smoothing to reduce noise (`analogRead` averaging)  
- Display sensor value on the Serial Monitor  
- Control multiple LEDs using different PWM pins  
- Implement a non-blocking version using `millis()`  

## Project Status
Completed.  
Moving on to Project 05.

Updated documentation.

