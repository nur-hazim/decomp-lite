void initialize_buffer(uint64_t *buffer)
{
  uint64_t value = DAT_00102000;
  
  for (int i = 0; i < 7; i++) {
    buffer[i] = value;
  }
} //fixed
