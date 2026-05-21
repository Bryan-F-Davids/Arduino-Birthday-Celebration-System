# Arduino Birthday Celebration System 🎉

## Overview
The Arduino Birthday Celebration System is an interactive embedded systems project built using an Arduino Uno, I2C LCD display, buzzer, and 7 LEDs. The project creates a birthday countdown experience with synchronized LED effects, buzzer alerts, LCD messages, and a Happy Birthday melody. When the countdown reaches 12:00:00, the system activates special LED patterns, continuous buzzer alerts, and plays the Happy Birthday tune with synchronized LED blinking effects.

---

# Components Used
- Arduino Uno
- I2C LCD Display (16x2)
- Passive Buzzer
- 7 LEDs
- 220Ω Resistors
- Breadboard
- Jumper Wires

---

# Pin Connections

## LCD I2C Connections
| LCD I2C Pin | Arduino Uno |
|---|---|
| VCC | 5V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

## LED Connections
| LED | Arduino Pin |
|---|---|
| LED 1 | 2 |
| LED 2 | 3 |
| LED 3 | 4 |
| LED 4 | 5 |
| LED 5 | 6 |
| LED 6 | 7 |
| LED 7 | 9 |

## Buzzer Connections
| Buzzer Pin | Arduino Pin |
|---|---|
| Positive (+) | 8 |
| Negative (-) | GND |

---

# Project Working

The LCD starts a countdown sequence from 11:59:55 to 12:00:00.

## Countdown Logic

### 11:59:55
- LED 1 blinks 1 time
- Buzzer buzzes 1 time

### 11:59:56
- LED 1 blinks 2 times
- Buzzer buzzes 2 times

### 11:59:57
- LED 1 blinks 3 times
- Buzzer buzzes 3 times

### 11:59:58
- LED 1 blinks 4 times
- Buzzer buzzes 4 times

### 11:59:59
- LED 1 blinks 5 times
- Buzzer buzzes 5 times

---

# Midnight Celebration Sequence

When the LCD displays 12:00:00:

- Continuous buzzer starts
- LED 1 blinks 8 times
- LEDs run quickly from LED 1 to LED 7
- LCD displays:
  
"It's Your Day"

- Happy Birthday melody starts playing
- LEDs blink in synchronization with each musical note

---

# LED Music Pattern

During the Happy Birthday melody, LEDs blink in the following pattern:

LED-1 → LED-3 → LED-4 → LED-2 → LED-3 → LED-6 → LED-4 → LED-7 → LED-5 → LED-7 → LED-2 → LED-6 → LED-7 → LED-1 → LED-4 → LED-3 → LED-2 → LED-6 → LED-7 → LED-1 → LED-5 → LED-3 → LED-4 → LED-2 → LED-3

---

# Features
- LCD countdown display
- Multi-stage buzzer alerts
- LED blinking patterns
- Continuous buzzer celebration mode
- LED running sequence effects
- Happy Birthday melody playback
- LED synchronization with music
- Embedded systems automation project

---

# Required Arduino Library

Install the following library in Arduino IDE:

LiquidCrystal_I2C

## Installation Steps
1. Open Arduino IDE
2. Go to Sketch → Include Library → Manage Libraries
3. Search for:
   LiquidCrystal_I2C
4. Install the library

---

# Applications
- Birthday celebration automation
- Arduino learning projects
- Embedded systems practice
- LED sequence projects
- Music synchronization projects
- Event automation systems

---

# Future Improvements
- Add RTC module for real-time clock
- Add Bluetooth control
- Add RGB LEDs
- Add voice greeting system
- Add mobile app connectivity

---

# Output
The system creates an automated birthday celebration experience using LEDs, buzzer sound effects, LCD messages, and synchronized musical patterns.

---

# Author
Developed using Arduino Uno as an embedded systems project during internship practice at Projenius.
