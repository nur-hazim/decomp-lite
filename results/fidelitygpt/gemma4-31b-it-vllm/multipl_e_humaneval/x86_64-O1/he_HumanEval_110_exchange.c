char* check_parity_balance(unsigned long *array1, long len1, long array2_ptr, unsigned long len2)
{
  unsigned long count1;
  unsigned long count2;
  unsigned long i;

  count1 = 0;
  if (len1 != 0) {
    for (i = 0; i < len1; i++) {
      count1 += (array1[i] & 1);
    }
  }

  count2 = 0;
  if (len2 != 0) {
    unsigned long *array2 = (unsigned long *)array2_ptr;
    for (i = 0; i < len2; i++) {
      count2 += ((array2[i] & 1) == 0);
    }
  }

  if (count1 <= count2) {
    return "Success"; //fixed
  } else {
    return "Failure"; //fixed
  }
} //fixed
