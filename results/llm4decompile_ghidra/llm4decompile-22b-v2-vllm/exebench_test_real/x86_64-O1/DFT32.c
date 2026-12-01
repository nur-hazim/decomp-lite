void
FFT_F32 (float *dat, float *w)
{
  int i, j, k, l;
  float e, o, a, b;

  for (i = 0; i < 8; i++)
    {
      for (j = 0; j < 4; j++)
 {
   k = i * 4 + j;
   l = k + 8;
   e = dat[k] + dat[l];
   o = dat[k] - dat[l];
   a = dat[k + 16] + dat[l + 16];
   b = dat[k + 16] - dat[l + 16];
   dat[k] = e + a;
   dat[k + 16] = e - a;
   dat[l] = o + b;
   dat[l + 16] = o - b;
 }
    }

  for (i = 0; i < 8; i++)
    {
      for (j = 0; j < 2; j++)
 {
   k = i * 2 + j;
   l = k + 16;
   e = dat[k] + dat[l];
   o = dat[k] - dat[l];
   a = dat[k + 8] + dat[l + 8];
   b = (dat[k + 8] - dat[l + 8]) * 1.4142135623730950488016887242097;
   dat[k] = e + a;
   dat[k + 8] = e - a;
   dat[l] = o + b;
   dat[l + 8] = o - b;
 }
    }

  for (i = 0; i < 8; i++)
    {
      for (j = 0; j < 2; j++)
 {
   k = i * 2 + j;
   l = k + 32;
   e = dat[k] + dat[l];
   o = dat[k] - dat[l];
   dat[k] = e + dat[k + 16];
   dat[l] = e - dat[k + 16];
   dat[k + 16] = o + dat[l + 16];
   dat[l + 16] = o - dat[l + 16];
 }

      for (j = 2; j < 8; j++)
 {
   k = i * 8 + j;
   l = k + 8;
   e = dat[k] * w[j - 2] + dat[l] * w[j + 6];
   o = dat[k] * w[j + 6] - dat[l] * w[j - 2];
   a = dat[k - 16] * w[j - 2 + 8] + dat[l - 16] * w[j + 6 + 8];
   b = dat[k - 16] * w[j + 6 + 8] - dat[l - 16] * w[j - 2 + 8];
   dat[k] = dat[k - 16] + e;
   dat[l] = dat[l - 16] + o;
   dat[k - 16] = dat[k - 16] - e;
   dat[l - 16] = dat[l - 16] - o;
   dat[k + 16] = dat[k + 16] + b;
   dat[l + 16] = dat[l + 16] + a;
   dat[k + 16] = dat[k + 16] - b;
   dat[l + 16] = dat[l + 16] - a;
 }
    }

  for (i = 0; i < 2; i++)
    {
      for (j = 0; j < 2; j++)
 {
   k = i * 2 + j;
   l = k + 4;
   e = dat[k] + dat[l];
   o = dat[k] - dat[l];
   dat[k] = e + dat[k + 8];
   dat[l] = e - dat[k + 8];
   dat[k + 8] = o + dat[l + 8];
   dat[l + 8] = o - dat[l + 8];
 }

      for (j = 2; j < 4; j++)
 {
   k = i * 8 + j;
   l = k + 8;
   e = dat[k] * w[j - 2] + dat[l] * w[j + 6];
   o = dat[k] * w[j + 6] - dat[l] * w[j - 2];
   a = dat[k - 16] * w[j - 2 + 8] + dat[l - 16] * w[j + 6 + 8];
   b = dat[k - 16] * w[j + 6 + 8] - dat[l - 16] * w[j - 2 + 8];
   dat[k] = dat[k - 16] + e;
   dat[l] = dat[l - 16] + o;
   dat[k - 16] = dat[k - 16] - e;
   dat[l - 16] = dat[l - 16] - o;
   dat[k + 16] = dat[k + 16] + b;
   dat[l + 16] = dat[l + 16] + a;
   dat[k + 16] = dat[k + 16] - b;
   dat[l + 16] = dat[l + 16] - a;
 }
    }
}
