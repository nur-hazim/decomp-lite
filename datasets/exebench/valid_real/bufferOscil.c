#include <math.h>

# 1 
float bufferOscil( float *phase, float increment, float *buffer,
                   int bufferLength )
{

  float sample;

  while ( *phase > bufferLength )
    *phase -= bufferLength;

  while ( *phase < 0. )
    *phase += bufferLength;

  sample = *( buffer + (int) (*phase) );

  *phase += increment;

  return sample;
}