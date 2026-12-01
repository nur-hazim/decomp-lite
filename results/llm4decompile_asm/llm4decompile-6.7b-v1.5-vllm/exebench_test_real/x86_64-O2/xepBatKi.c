void sub_1160(byte *data, int size)
{
 int i, j;

 for (i = 0; i < size - 1; i++)
 {
  for (j = i; j < size; j++)
  {
   if (data[i] < data[j])
   {
    byte tmp = data[i];
    data[i] = data[j];
    data[j] = tmp;
   }
  }
 }
}
