void sub_10f9(byte *data, int start)
{
 int i, j;
 byte tmp;

 for (i = start; i < 9; i++)
 {
  for (j = i; j > start; j--)
  {
   if (data[j] > data[j - 1])
   {
    tmp = data[j];
    data[j] = data[j - 1];
    data[j - 1] = tmp;
   }
   else
    break;
  }
 }
}
