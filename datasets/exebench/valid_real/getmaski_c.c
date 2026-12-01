#include <stdio.h>

#include <stdlib.h>

#include <string.h>

# 1 
void getmaski_c(const int mask, int *masks)







{
  int i,n, m;

  n = 8*sizeof(int) - 1;
  for (i=0, m=1; i<n; i++, m=m<<1){

    masks[i] = mask & m;
  }
}