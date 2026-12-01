undefined8 is_palindrome_and_sum_check(long *array, ulong length, long threshold)
{
  // Check if the array is a palindrome
  if (length > 1) {
    for (ulong i = 0; i < length / 2; i++) {
      if (array[i] != array[length - 1 - i]) {
        return 0; // Not a palindrome
      }
    }
  }

  // Calculate the sum of all elements in the array
  long sum = 0;
  for (ulong i = 0; i < length; i++) {
    sum += array[i];
  }

  // Return a packed value: 
  // Bit 0: Boolean result of (sum <= param_3)
  // Higher bits: sum shifted right by 8 bits
  return CONCAT71((int7)((ulong)sum >> 8), sum <= threshold);
}
