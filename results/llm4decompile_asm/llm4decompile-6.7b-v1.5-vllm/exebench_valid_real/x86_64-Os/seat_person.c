int sub_10f9(byte *ptr)
{
 int i, j, k;

 for (i = 0, j = 0, k = 0; i < 6 && j < 16; i++)
 {
  if (ptr[i] == 0)
  {
   ptr[i] = 1;
   j++;
  }
  else
  {
   k++;
  }
 }

 return k;
}
