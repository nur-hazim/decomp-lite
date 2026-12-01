void fill_buffer(short *value, short *buffer)
{
  short val;
  short calculated_val;
  short *ptr = buffer;

  val = *value;
  do {
    calculated_val = (short)((val + 3) >> 3);
    *ptr = calculated_val;
    ptr[16] = calculated_val;
    ptr += 32;
  } while (ptr != buffer + 256);
} //fixed
