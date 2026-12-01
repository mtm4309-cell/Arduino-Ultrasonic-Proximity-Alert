# Ultrasonic Proximity Alert System

An Arduino-based proximity detection system that uses ultrasonic distance measurements to provide visual and audible feedback depending on the distance of a nearby object.

## Overview

This project uses an ultrasonic sensor to measure the distance between the device and a nearby object. Based on the measured distance, an LED changes its blinking speed, while a buzzer activates when an object enters a predefined proximity threshold.

The project explores basic sensor integration, distance measurement, conditional logic and hardware control using Arduino.

## Components Used

- Arduino board
- HC-SR04 ultrasonic distance sensor
- LED
- Passive or active buzzer
- Breadboard
- Jumper wires

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| LED | 13 |
| Ultrasonic TRIG | 9 |
| Ultrasonic ECHO | 10 |
| Buzzer | 11 |

## How It Works

**1. Distance Measurement**

The HC-SR04 sensor emits an ultrasonic pulse and measures the time taken for its echo to return.

The measured time is converted into distance using the speed of sound.

**2. Distance-Dependent LED**

The LED's blinking interval changes according to the measured distance.

- Objects further away produce slower blinking.
- Objects closer to the sensor produce faster blinking.
- Objects beyond the configured detection range do not trigger the LED.

**3. Audible Proximity Warning**

A buzzer provides an additional warning when an object enters the configured proximity threshold.

The threshold can be adjusted through the `NEAR_DISTANCE_CM` variable.

## Technical Concepts Explored

- Ultrasonic sensing and distance measurement
- Digital input and output
- Conditional statements (`if`, `else`)
- Variables and constants
- Arduino functions (`pulseIn()`, `tone()`, `noTone()`)
- Distance-to-delay mapping
- Timing and control using Arduino

## Development and Future Improvements

This project is an initial exploration of Arduino-based proximity detection.

Potential improvements include:

- Smoother LED blinking using non-blocking timing (`millis()`).
- Improved measurement reliability through sensor reading validation.
- More responsive buzzer activation.
- Additional visual indicators for different distance ranges.
- Further hardware integration and enclosure design.


Prototype / In Development.

