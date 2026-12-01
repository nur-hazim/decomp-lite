long FUN_00101100(int *dest, int *src, ulong length)
{
  long count;
  int current_val;

  count = 0;
  if (1 < length) {
    while (count < length - 1) {
      if (src[count] == 0) {
        goto LAB_00101142;
      }
      dest[count] = src[count];
      count++;
    }
  }

LAB_00101142:
  dest[count] = 0;
  current_val = src[count];
  while (current_val != 0) {
    count++;
    current_val = src[count];
  }
  return count;
} //fixed
