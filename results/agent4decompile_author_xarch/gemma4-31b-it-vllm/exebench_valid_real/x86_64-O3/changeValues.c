#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void changeValues(int *n, float *a, char *c)
{
  *n = *n + 1;
  *a = *a + 2.0f;
  *c = *c + 4;
}
