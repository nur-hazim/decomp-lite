long FUN_00101100(int *dest, int *src, ulong length)
{
  long count;
  int current_val;

  count = 0;
  if (1 < length) {
    do {
      if (src[count] == 0) {
        goto LAB_00101142;
      }
      dest[count] = src[count];
      count++;
    } while (count != length - 1);
  }

LAB_00101142:
  dest[count] = 0;
  current_val = src[count];
  while (current_val != 0) {
    count++;
    current_val = src[count]; //fixed
  }
  return count;
}
