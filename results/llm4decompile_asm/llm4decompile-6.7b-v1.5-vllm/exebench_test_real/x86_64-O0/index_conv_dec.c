void sub_10f9(byte *data)
{
 int i;

 for (i = 1; i < 3; i++)
 {
  if (data[i] >= 0x2c && data[i] <= 0x6b)
  {
   data[i] += 0x40;
  }
  else if (data[i] >= 0x6c && data[i] <= 0x7f)
  {
   data[i] += 0x80;
  }
 }
}
