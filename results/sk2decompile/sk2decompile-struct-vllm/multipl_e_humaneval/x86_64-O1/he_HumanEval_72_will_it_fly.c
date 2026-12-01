bool _isPalindrome(unsigned long *digits, unsigned long numDigits,
                   unsigned long maxSum) {
  unsigned long sum = 0;
  unsigned long i;
  for (i = 0; i < numDigits / 2; i++) {
    if (digits[i] != digits[numDigits - i - 1]) {
      return false;
    }
  }
  for (i = 0; i < numDigits; i++) {
    sum += digits[i];
  }
  return sum <= maxSum;
}
