void fill_buffer(short *source_val, long buffer)
{
  short value;
  int i;
  
  value = *source_val;
  for (i = 0; i < 16; i++) {
    buffer[i * 2] = (short)((value + 3) >> 3); //fixed
  }
} //fixed
