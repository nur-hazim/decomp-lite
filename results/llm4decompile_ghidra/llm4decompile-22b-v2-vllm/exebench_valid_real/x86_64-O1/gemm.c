void
  FUN_001010f9 (double * FUN_00101104, double * FUN_00101108, double * FUN_0010110c)
  {
    int i, j, k;
    double tmp;
    for (i = 0; i < 64; i++)
      for (j = 0; j < 64; j++)
 {
   tmp = 0.0;
   for (k = 0; k < 64; k++)
     tmp +=
     FUN_00101104[i * 64 + k] *
     FUN_00101108[k * 64 + j];
   FUN_0010110c[i * 64 + j] = tmp;
 }
  }
