void fft(float *a, float *b)
{
 int i, j, k;
 float c, s, t, u;

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 16];
   a[k + 16] = t - a[k + 16];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 4];
   a[k + 4] = t - a[k + 4];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
   a[k + 1] = t - a[k + 1];
  }
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   k = j * 16 + i;
   t = a[k];
   a[k] = a[k] + a[k + 1];
