#include <stdio.h>

#include <stdlib.h>

#include <string.h>

# 1 
void setmaski_c(int *mask, const int *masks)







{
  int i, n, m, mm;

  n = 8*sizeof(int) - 1;
  for (i=0, mm=0, m=1; i<n; i++, m=m<<1){
    if (masks[i]) mm |= m;
  }
  *mask = mm;
}