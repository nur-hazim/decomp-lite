int find_and_set_first_zero(int *buffer)
{
  int index;

  for (index = 0; index < 1024; ++index) {
    if (buffer[index] == 0) {
      buffer[index] = 1;
      return index;
    }
  }
  return -1;
} //fixed
