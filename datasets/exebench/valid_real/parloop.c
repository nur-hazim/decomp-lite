#include <omp.h>

# 1 
void parloop (int *a)
{
  int i;

#pragma omp for
  for (i = 0; i < 10; i++)
    a[i] = i + 3;
}