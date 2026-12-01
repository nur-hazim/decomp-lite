void sub_10f9(float *matrix, int n)
{
    int i, j, k;
    float *p, *q, *r, *s;

    if (n == 10) {
 for (i = 0; i < 16; i++) {
     p = matrix + i * 16;
     for (j = 0; j < 16; j++) {
  q = p + j * 16;
  for (k = 0; k < 16; k++) {
      r = q + k * 16;
      s = r + i;
      *r += *s;
      *s -= *r;
  }
     }
 }
 for (i = 0; i < 16; i++) {
     p = matrix + i * 16;
     for (j = 0; j < 16; j++) {
  q = p + j * 16;
  for (k = 0; k < 16; k++) {
      r = q + k * 16;
      s = r + j;
      *r += *s;
      *s -= *r;
  }
     }
 }
    }
}
