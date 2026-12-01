int find_and_set_first_zero(int *buffer)
{
  int index;

  index = 0;
  do {
    if (buffer[index] == 0) {
      buffer[index] = 1;
      return index;
    }
    index = index + 1;
  } while (index != 1024);
  return -1;
} //fixed
