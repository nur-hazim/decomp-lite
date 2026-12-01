#include <stdio.h>
#include <stdint.h>

float bufferOscil(float *phase, float increment, float *buffer, int bufferLength)
{
    float currentPhase = *phase;
    float lenF = (float)bufferLength;

    while (currentPhase >= lenF) {
        currentPhase -= lenF;
    }
    while (currentPhase < 0.0f) {
        currentPhase += lenF;
    }

    int index = (int)currentPhase;
    float value = buffer[index];

    *phase = currentPhase + increment;

    return value;
}
