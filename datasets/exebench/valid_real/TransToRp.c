#include <math.h>

#include <string.h>

#include <stdlib.h>

#include <stdio.h>

# 1 
void TransToRp(double T[4][4], double R[3][3], double p[3])
{
 int i;
 int j;
 for (i=0;i<3;i++)
 {
  for (j=0;j<3;j++)
  {
   R[i][j] = T[i][j];
  }
 }
 p[0] = T[0][3];
 p[1] = T[1][3];
 p[2] = T[2][3];
 return;
}