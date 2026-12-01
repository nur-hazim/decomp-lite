long check_palindrome(long *array, ulong length)
{
  long left_val;
  long right_val;
  long mismatch_count;
  long *left_ptr;
  long *right_ptr;
  
  if (length >> 1 != 0) {
    right_ptr = array + (length - 1);
    left_ptr = array;
    mismatch_count = 0;
    do {
      right_val = *right_ptr;
      left_val = *left_ptr;
      left_ptr = left_ptr + 1;
      right_ptr = right_ptr - 1;
      mismatch_count = mismatch_count + (ulong)(left_val != right_val);
    } while (left_ptr != array + (length >> 1));
    return mismatch_count;
  }
  return 0;
} //fixed
