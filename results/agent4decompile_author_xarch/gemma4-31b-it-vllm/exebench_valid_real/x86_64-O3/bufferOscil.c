#include <stdio.h>
#include <stdint.h>

float bufferOscil(float *phase, float increment, float *buffer, int bufferLength)
{
    float currentPhase = *phase;
    float len = (float)bufferLength;

    while (currentPhase >= len) {
        currentPhase -= len;
    }
    while (currentPhase < 0.0f) {
        currentPhase += len;
    }

    int index = (int)currentPhase;
    float value = buffer[index];

    *phase = currentPhase + increment;

    return value;
}
