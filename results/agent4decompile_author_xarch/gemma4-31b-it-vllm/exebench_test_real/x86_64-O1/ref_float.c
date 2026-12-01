#include <stdio.h>

void ref_float(float arg, float *result)
{
  if (result != NULL) {
    *result = arg;
  }
}
