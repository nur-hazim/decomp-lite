void clear_buffer(char *buffer)
{
  for (int i = 0x22; i > 0; i--) {
    *buffer++ = 0;
  }
} //fixed
