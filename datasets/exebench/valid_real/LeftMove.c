#include <stdio.h>

#include <string.h>

# 1 
void LeftMove(int array[])
{
 int i, tmp;
 tmp = array[15];
 for(i = 15;i >= 0; i--)
  array[i] = array[i - 1];
 array[0] = tmp;
}