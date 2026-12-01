char *count_even_elements(long *array1, long size1, long *array2, long size2)
{
  long i;
  unsigned long even_count1;
  unsigned long even_count2;
  char *result;

  even_count1 = 0;
  for (i = 0; i < size1; i++) {
    if ((array1[i] & 1) == 0) {
      even_count1++;
    }
  }

  even_count2 = 0;
  for (i = 0; i < size2; i++) {
    if ((array2[i] & 1) == 0) {
      even_count2++;
    }
  }

  if (even_count1 <= even_count2) {
    result = "Success"; //fixed
  } else {
    result = "Failure"; //fixed
  }

  return result; //fixed
}
