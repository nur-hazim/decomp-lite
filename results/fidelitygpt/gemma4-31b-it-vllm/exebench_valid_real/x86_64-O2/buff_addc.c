char *my_strncpy(char *dest, int dest_size, char src_char)
{
  char *next_ptr;

  int length = dest_size - (int)dest;
  next_ptr = dest;
  if (0 < length) {
    next_ptr = dest + 1;
    if (length == 1) {
      *dest = 0;
      return next_ptr;
    }
    *dest = src_char;
    *(dest + 1) = 0;
  }
  return next_ptr;
} //fixed
