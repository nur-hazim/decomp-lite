unsigned char _is_palindrome(unsigned long *number, unsigned long length,
                             unsigned long max_sum) {
  unsigned long i, j, sum;
  i = 0;
  j = length - 1;
  while (i < length / 2) {
    if (number[i] != number[j]) return 0;
    i++;
    j--;
  }
  sum = 0;
  for (i = 0; i < length; i++) sum += number[i];
  if (sum > max_sum) return 0;
  return 1;
}
