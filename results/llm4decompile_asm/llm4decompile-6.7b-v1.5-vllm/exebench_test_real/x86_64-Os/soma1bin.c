void sub_10f9(byte *buffer, int size)
{
 int i;
 int carry = 1;

 for (i = 0; i < size; i++)
 {
  if (carry == 1)
  {
   if (buffer[i] == 0)
   {
    buffer[i] = 1;
    carry = 0;
   }
   else
   {
    buffer[i]--;
   }
  }
 }
}
