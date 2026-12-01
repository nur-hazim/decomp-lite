 void
transpose(float *a, int n)
{
 int i, j;
 float t;

 if (n == 6) {
  for (i = 0; i < 6; i++) {
   for (j = i + 1; j < 6; j++) {
    t = a[i*6+j];
    a[i*6+j] = a[j*6+i];
    a[j*6+i] = t;
   }
  }
 } else if (n == 9) {
  transpose(a, 6);
  transpose(a+6, 6);
  transpose(a+12, 6);
  transpose(a+18, 6);
  transpose(a+24, 6);
  transpose(a+30, 6);
  transpose(a+36, 6);
  transpose(a+42, 6);
  for (i = 0; i < 6; i++) {
   for (j = i + 1; j < 6; j++) {
    t = a[i*6+j];
    a[i*6+j] = a[j*6+i];
    a[j*6+i] = t;
   }
  }
 }
}
