int sub_1160(byte *array, int size)
{
 int i;

 for (i = 0; i < size; i++)
  if (array[i] == 0)
  {
   array[i] = 1;
   return i;
  }
 return 0;
}
