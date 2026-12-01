void sub_1160(float *x, float *A, float *y)
{
 int i, j;
 float *pA;
 float *py;
 float *px;

 pA = A;
 for (i = 0; i < 4; i++) {
  py = y + i;
  px = x + i;
  for (j = 0; j < 4; j++) {
   *py += *px * *pA;
   pA++;
   px += 4;
  }
 }
}
