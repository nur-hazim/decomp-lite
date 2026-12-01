char *compare_bit_counts(ulong *array1, long len1, long array2_ptr, ulong len2)
{
  ulong count1;
  ulong count2;
  ulong i;

  count1 = 0;
  if (len1 != 0) {
    for (i = 0; i < (ulong)len1; i++) {
      count1 += (array1[i] & 1) != 0;
    }
  }

  count2 = 0;
  if (len2 != 0) {
    for (i = 0; i < len2; i++) {
      count2 += (((ulong *)array2_ptr)[i] & 1) == 0;
    }
  }

  if (count2 < count1) {
    return "False"; //fixed
  }
  return "True"; //fixed
} //fixed
