void
FFT_F2 (float *dat, float *w)
{
  float t1, t2, t3, t4, t5, t6, t7, t8;
  int i, j, k;

  for (i = 0; i < 4; i++)
    {
      t1 = dat[2 * i] - dat[2 * i + 1];
      t2 = dat[2 * i] + dat[2 * i + 1];
      t3 = dat[2 * i + 2] - dat[2 * i + 3];
      t4 = dat[2 * i + 2] + dat[2 * i + 3];
      dat[2 * i] = t2 + t4;
      dat[2 * i + 1] = t1 - t3;
      dat[2 * i + 2] = t2 - t4;
      dat[2 * i + 3] = t1 + t3;
    }

  for (i = 0; i < 4; i++)
    {
      t1 = dat[4 * i] - dat[4 * i + 2];
      t2 = dat[4 * i] + dat[4 * i + 2];
      t3 = dat[4 * i + 1] - dat[4 * i + 3];
      t4 = dat[4 * i + 1] + dat[4 * i + 3];
      t5 = dat[4 * i + 4] - dat[4 * i + 6];
      t6 = dat[4 * i + 4] + dat[4 * i + 6];
      t7 = dat[4 * i + 5] - dat[4 * i + 7];
      t8 = dat[4 * i + 5] + dat[4 * i + 7];
      dat[4 * i] = t2 + t6;
      dat[4 * i + 1] = t4 + t8 * 0.5;
      dat[4 * i + 2] = t1 - t7 * 0.5;
      dat[4 * i + 3] = t3 + t5 * 0.5;
      dat[4 * i + 4] = t2 - t6;
      dat[4 * i + 5] = t8 * 0.5 - t4;
      dat[4 * i + 6] = t1 + t7 * 0.5;
      dat[4 * i + 7] = t5 * 0.5 - t3;
    }

  for (i = 0; i < 4; i++)
    {
      t1 = dat[8 * i] - dat[8 * i + 4];
      t2 = dat[8 * i] + dat[8 * i + 4];
      t3 = dat[8 * i + 2] - dat[8 * i + 6];
      t4 = dat[8 * i + 2] + dat[8 * i + 6];
      dat[8 * i] = t2 + t4;
      dat[8 * i + 2] = t2 - t4;
      dat[8 * i + 4] = t1 - t3;
      dat[8 * i + 6] = t1 + t3;
      for (j = 1; j < 4; j++)
 {
   t1 = dat[8 * i + 2 * j] - dat[8 * i + 2 * j + 1];
   t2 = dat[8 * i + 2 * j] + dat[8 * i + 2 * j + 1];
   t3 = dat[8 * i + 2 * j + 8] * w[2 * j] +
     dat[8 * i + 2 * j + 9] * w[2 * j + 1];
   t4 = dat[8 * i + 2 * j + 8] * w[2 * j + 1] -
     dat[8 * i + 2 * j + 9] * w[2 * j];
   dat[8 * i + 2 * j] = t2 + t3;
   dat[8 * i + 2 * j + 1] = t1 - t4;
   dat[8 * i + 2 * j + 8] = t2 - t3;
   dat[8 * i + 2 * j + 9] = t1 + t4;
 }
    }

  t1 = dat[0] - dat[8];
  t2 = dat[0] + dat[8];
  t3 = dat[4] - dat[12];
  t4 = dat[4] + dat[12];
  dat[0] = t2 + t4;
  dat[4] = t2 - t4;
  dat[8] = t1 - t3;
  dat[12] = t1 + t3;
  for (i = 1; i < 4; i++)
    {
      t1 = dat[2 * i] - dat[2 * i + 8];
      t2 = dat[2 * i] + dat[2 * i + 8];
      t3 = dat[2 * i + 16] * w[2 * i] + dat[2 * i + 17] * w[2 * i + 1];
      t4 = dat[2 * i + 16] * w[2 * i + 1] -
 dat[2 * i + 17] * w[2 * i];
      dat[2 * i] = t2 + t3;
      dat[2 * i + 16] = t2 - t3;
      dat[2 * i + 8] = t1 - t4;
      dat[2 * i + 17] = t1 + t4;
    }
}
