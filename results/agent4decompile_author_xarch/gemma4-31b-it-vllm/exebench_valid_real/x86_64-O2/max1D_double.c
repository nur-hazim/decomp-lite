#include <float.h>

void max1D_double(double *input, int len, double *retVals)
{
  double maxVal;
  int maxIdx;
  int i;

  maxIdx = 0;
  maxVal = -DBL_MAX;

  if (len > 0) {
    for (i = 0; i < len; i++) {
      double currentVal = input[i];
      if (maxVal < currentVal) {
        maxVal = currentVal;
        maxIdx = i;
      }
    }
  }

  *retVals = (double)maxIdx;
  retVals[1] = maxVal;
}
