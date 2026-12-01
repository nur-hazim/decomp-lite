unsigned char _is_palindrome(unsigned char *data, unsigned long len,
                             unsigned long max_sum) {
  unsigned long i, sum, sum_hi;
  for (i = 0; i < len / 2; i++) {
    if (data[i] != data[len - i - 1]) {
      return 0;
    }
  }
  sum = 0;
  for (i = 0; i < len; i++) {
    sum += data[i];
  }
  sum_hi = sum >> 8;
  if (sum_hi > max_sum) {
    return 0;
  }
  return 1;
}
