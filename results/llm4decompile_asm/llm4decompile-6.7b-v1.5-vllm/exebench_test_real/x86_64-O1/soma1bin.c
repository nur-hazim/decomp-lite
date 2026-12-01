void sub_10f9(byte *ptr, int size)
{
 int i;
 int flag = 1;

 for (i = 0; i < size; i++)
 {
  if (flag == 1)
  {
   if (ptr[i] == 0)
   {
    ptr[i] = 1;
    flag = 0;
   }
  }
  else
  {
   if (ptr[i] != 0)
   {
    ptr[i] = 0;
    flag = 1;
   }
  }
 }
}
