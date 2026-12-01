void copy_string_until_null(int *dest, long src, ulong max_len)
{
  ulong i = 0;
  int value;

  while (i + 1 < max_len && (value = ((int *)src)[i + 1]) != 0) {
    *dest = value;
    dest++;
    i++;
  }
  *dest = 0;
  while (((int *)src)[i] != 0) {
    i++;
  }
} //fixed
