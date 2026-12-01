void FUN_00101100(uint8_t *data, int len)
{
 int i;
 for (i = 0; i < len; i++)
 {
  if (data[i] == 0)
  {
   data[i] = 1;
  }
  else if (data[i] == 1)
  {
   data[i] = 0;
  }
 }
}
