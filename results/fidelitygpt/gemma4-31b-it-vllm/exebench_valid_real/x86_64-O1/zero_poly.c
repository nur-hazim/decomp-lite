void clear_buffer(int *buffer)
{
  int *end_ptr;

  end_ptr = buffer + 20;
  do {
    *buffer = 0;
    buffer++;
  } while (buffer != end_ptr);
} //fixed
