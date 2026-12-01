void clear_buffer(int *buffer)
{
  int *end = buffer + 10;
  while (buffer != end) {
    *buffer = 0;
    buffer++;
  }
} //fixed
