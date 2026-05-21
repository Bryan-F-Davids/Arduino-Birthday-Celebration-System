#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// ---------------- BUZZER ----------------
#define BUZZER 8

// ---------------- LED PINS ----------------
int leds[] = {2, 3, 4, 5, 6, 7, 9};

// ---------------- NOTES ----------------
#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_AS4 466
#define NOTE_C5  523

// ---------------- HAPPY BIRTHDAY MELODY ----------------
int melody[] = {
  NOTE_C4, NOTE_C4, NOTE_D4, NOTE_C4, NOTE_F4, NOTE_E4,
  NOTE_C4, NOTE_C4, NOTE_D4, NOTE_C4, NOTE_G4, NOTE_F4,
  NOTE_C4, NOTE_C4, NOTE_C5, NOTE_A4, NOTE_F4, NOTE_E4, NOTE_D4,
  NOTE_AS4, NOTE_AS4, NOTE_A4, NOTE_F4, NOTE_G4, NOTE_F4
};

// ---------------- NOTE DURATIONS ----------------
int durations[] = {
  300,300,600,600,600,1000,
  300,300,600,600,600,1000,
  300,300,600,600,600,600,1000,
  300,300,600,600,600,1200
};

// LED pattern for each note
int ledPattern[] = {
  0,2,3,1,2,5,3,6,4,6,
  1,5,6,0,3,2,1,5,6,0,
  4,2,3,1,2
};

void setup() {

  // LED setup
  for (int i = 0; i < 7; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }

  pinMode(BUZZER, OUTPUT);

  // LCD setup
  lcd.init();
  lcd.backlight();

  // -------- COUNTDOWN --------
  showTimeAndAlert("11:59:55", 1);
  showTimeAndAlert("11:59:56", 2);
  showTimeAndAlert("11:59:57", 3);
  showTimeAndAlert("11:59:58", 4);
  showTimeAndAlert("11:59:59", 5);

  // -------- 12:00:00 --------
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("12:00:00");

  // Continuous buzzer starts
  tone(BUZZER, 1200);

  // LED1 blink 8 times
  for (int i = 0; i < 8; i++) {

    digitalWrite(leds[0], HIGH);
    delay(150);

    digitalWrite(leds[0], LOW);
    delay(150);
  }

  // BEFORE buzzer stops:
  // LED1 to LED7 quick running effect
  for (int i = 0; i < 7; i++) {

    digitalWrite(leds[i], HIGH);
    delay(80);
    digitalWrite(leds[i], LOW);
  }

  // Stop continuous buzzer
  noTone(BUZZER);

  // -------- LCD MESSAGE --------
  lcd.clear();
  lcd.setCursor(1, 0);
  lcd.print("It's Your Day");

  delay(1000);

  // -------- PLAY HAPPY BIRTHDAY SONG --------
  for (int i = 0; i < 25; i++) {

    int currentLED = ledPattern[i];

    digitalWrite(leds[currentLED], HIGH);

    tone(BUZZER, melody[i]);

    delay(durations[i]);

    noTone(BUZZER);

    digitalWrite(leds[currentLED], LOW);

    delay(50);
  }
}

void loop() {

}

// ---------------- FUNCTION ----------------
void showTimeAndAlert(String timeText, int blinkCount) {

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print(timeText);

  for (int i = 0; i < blinkCount; i++) {

    digitalWrite(leds[0], HIGH);

    tone(BUZZER, 1000);

    delay(200);

    digitalWrite(leds[0], LOW);

    noTone(BUZZER);

    delay(200);
  }

  delay(500);
}