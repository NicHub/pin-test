/**
 * PIN TEST
 *
 * This program is used to test microcontroller pins.
 *
 * Copyright (C) 2025, GPL-3.0-or-later, Nicolas Jeanmonod, ouilogique.com
 */

#include <Arduino.h>
#include <wiring_constants.h>

const int pins[] = {D0, D5};
const int pinCount = sizeof(pins) / sizeof(pins[0]);

int lastValues[pinCount];

void setup()
{
    Serial.begin(115200);

    for (int i = 0; i < pinCount; i++)
    {
        pinMode(pins[i], INPUT_SENSE_HIGH);
        lastValues[i] = digitalRead(pins[i]); // état initial
    }
}

void loop()
{
    bool changed = false;
    int currentValues[pinCount];

    // Lecture des broches et détection de changement
    for (int i = 0; i < pinCount; i++)
    {
        currentValues[i] = digitalRead(pins[i]);
        if (currentValues[i] != lastValues[i])
        {
            changed = true;
        }
    }

    // Affichage seulement s'il y a eu un changement
    if (!changed)
    {
        delay(50); // debounce
        return;
    }

    for (int i = 0; i < pinCount; i++)
    {
        Serial.print(" ");
        Serial.print(currentValues[i]);
        lastValues[i] = currentValues[i];
    }
    Serial.println("");
}
