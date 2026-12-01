void sub_10f9(float *x, float *y)
{
 int i, j;
 float tmp1, tmp2, tmp3, tmp4;

 for (i = 0; i < 8; i++) {
  tmp1 = x[0] + x[1];
  tmp2 = x[0] - x[1];
  tmp3 = x[2] + x[3];
  tmp4 = x[2] - x[3];
  x[0] = tmp1 + tmp3;
  x[1] = tmp1 - tmp3;
  x[2] = tmp2 + tmp4;
  x[3] = tmp2 - tmp4;
  x += 4;
 }

 for (i = 0; i < 8; i++) {
  tmp1 = x[0] + x[4];
  tmp2 = x[0] - x[4];
  tmp3 = x[8] + x[12];
  tmp4 = x[8] - x[12];
  x[0] = tmp1 + tmp3;
  x[4] = tmp1 - tmp3;
  x[8] = tmp2 + tmp4;
  x[12] = tmp2 - tmp4;
  x += 16;
 }

 for (i = 0; i < 8; i++) {
  for (j = 0; j < 8; j++) {
   tmp1 = x[0] + x[16];
   tmp2 = x[0] - x[16];
   tmp3 = y[0] * x[1] + y[1] * x[17];
   tmp4 = y[0] * x[17] - y[1] * x[1];
   x[0] = tmp1 + tmp3;
   x[16] = tmp1 - tmp3;
   x[1] = tmp2 + tmp4;
   x[17] = tmp2 - tmp4;
   x++;
   y += 2;
  }
  x += 12;
 }

 for (i = 0; i < 8; i++) {
  tmp1 = x[0] + x[8];
  tmp2 = x[0] - x[8];
  tmp3 = x[16] + x[24];
  tmp4 = x[16] - x[24];
  x[0] = tmp1 + tmp3;
  x[8] = tmp1 - tmp3;
  x[16] = tmp2 + tmp4;
  x[24] = tmp2 - tmp4;
  x += 4;
 }

 for (i = 0; i < 8; i++) {
  tmp1 = x[0] + x[1];
  tmp2 = x[0] - x[1];
  tmp3 = x[4] + x[5];
  tmp4 = x[4] - x[5];
  x[0] = tmp1 + tmp3;
  x[1] = tmp1 - tmp3;
  x[4] = tmp2 + tmp4;
  x[5] = tmp2 - tmp4;
  x += 8;
 }
}
