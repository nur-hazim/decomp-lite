void sub_1120(byte *ptr, int size)
{
 int i;

 for (i = 0; i < size; i++)
  ptr[i] = (byte) (rand() & 0xFF);
}
