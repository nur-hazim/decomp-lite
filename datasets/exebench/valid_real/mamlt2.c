#include <math.h>

# 1 
void mamlt2(double A[3][3], double B[3][3], double C[3][3])
{
 int i,j,k;
 double sum1,sum2;
 for (i=1;i<=2;i++) {
  for (j=1;j<=2;j++) {
   sum2=0;
   for (k=1;k<=2;k++) {
    sum1 = A[i][k]*B[k][j];
    sum2 += sum1;
    C[i][j] = sum2;
   }
  }
 }
}