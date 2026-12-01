void
  FUN_00101100 (double * FUN_00101100_1,
  double * FUN_00101100_2,
  double * FUN_00101100_3)
{
  int i, j, k;
  double tmp;
  for (i = 0; i < 64; i++)
    for (j = 0; j < 64; j++)
      {
 tmp = 0.;
 for (k = 0; k < 64; k++)
   tmp +=
     FUN_00101100_1[i * 64 + k] *
     FUN_00101100_2[k * 64 + j];
 FUN_00101100_3[i * 64 + j] = tmp;
      }
}
