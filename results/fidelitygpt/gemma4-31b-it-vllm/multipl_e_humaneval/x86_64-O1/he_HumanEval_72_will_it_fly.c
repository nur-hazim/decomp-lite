bool check_palindrome_and_sum(long *array, ulong length, long max_sum)
{
  ulong i;
  long sum;

  if (length == 0) {
    sum = 0;
  }
  else if (length >= 2) {
    for (i = 0; i < length / 2; i++) {
      if (array[i] != array[length - 1 - i]) {
        return false;
      }
    }
    sum = 0;
    for (i = 0; i < length; i++) {
      sum += array[i];
    }
  }
  else {
    sum = array[0];
  }

  return sum <= max_sum;
} //fixed
