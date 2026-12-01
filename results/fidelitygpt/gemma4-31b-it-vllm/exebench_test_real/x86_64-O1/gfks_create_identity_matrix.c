void clear_and_init_buffer(uint32_t *buffer)
{
  uint32_t value = DAT_00102000;
  
  for (int i = 0; i < 16; i++) {
    buffer[i] = 0;
  }
  
  buffer[0] = value;
  buffer[5] = value;
  buffer[10] = value;
  buffer[15] = value;
} //fixed
