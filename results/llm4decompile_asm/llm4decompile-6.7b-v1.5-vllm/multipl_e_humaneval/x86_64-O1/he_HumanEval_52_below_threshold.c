bool sub_10f9(byte *data, size_t size, byte value)
{
 size_t i;

 for (i = 0; i < size; i++)
  if (data[i] >= value)
   return false;
 return true;
}
