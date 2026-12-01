void sub_10f9(float *x, int n)
{
    int i, j, k, l;

    if (n == 13) {
 for (i = 0; i < 8192; i += 64) {
     for (j = 0; j < 8; j += 8) {
  for (k = 0; k < 8; k += 8) {
      for (l = 0; l < 8; l += 8) {
   x[i + j + k + l] += x[i + j + k + l + 32];
   x[i + j + k + l + 32] -= x[i + j + k + l];
      }
  }
     }
 }
    }
    if (n == 16) {
 for (i = 0; i < 8192; i += 1024) {
     for (j = 0; j < 8192; j += 1024) {
  for (k = 0; k < 8192; k += 1024) {
      for (l = 0; l < 8192; l += 1024) {
   x[i + j + k + l] += x[i + j + k + l + 1024];
   x[i + j + k + l + 1024] -= x[i + j + k + l];
      }
  }
     }
 }
    }
    if (n == 19) {
 for (i = 0; i < 8192; i += 2048) {
     for (j = 0; j < 8192; j += 2048) {
  for (k = 0; k < 8192; k += 2048) {
      for (l = 0; l < 8192; l += 2048) {
   x[i + j + k + l] += x[i + j + k + l + 2048];
   x[i + j + k + l + 2048] -= x[i + j + k + l];
      }
  }
     }
 }
    }
}
