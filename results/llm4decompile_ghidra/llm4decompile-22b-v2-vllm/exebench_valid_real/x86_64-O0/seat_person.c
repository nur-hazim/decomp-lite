int FUN_001010f9(int *ints)
{
 int i, j;
 int ret = 0;
 for (i = 0; !ret && i < 16; i++)
  for (j = 0; !ret && j < 6; j++)
   if (!ints[i * 6 + j]) {
    ints[i * 6 + j] = 1;
    ret = 1;
   }
 return ret;
}
