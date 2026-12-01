void
dct_1d(float *block, int size)
{
 int i, j;

 if (size == 10)
 {
  for (i = 0; i < 16; i++)
  {
   for (j = 0; j < 8; j++)
   {
    block[i * 16 + j] += block[i * 16 + j + 8];
    block[i * 16 + j + 8] -= block[i * 16 + j];
   }
  }

  for (i = 0; i < 8; i++)
  {
   for (j = 0; j < 8; j++)
   {
    block[i * 16 + j] += block[i * 16 + j + 8];
    block[i * 16 + j + 8] -= block[i * 16 + j];
   }
  }
 }
 else
 {
  for (i = 0; i < 8; i++)
  {
   for (j = 0; j < 8; j++)
   {
    block[i * 8 + j] += block[i * 8 + j + 8];
    block[i * 8 + j + 8] -= block[i * 8 + j];
   }
  }
 }
}
