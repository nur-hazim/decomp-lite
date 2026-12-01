bool is_palindrome_and_under_threshold(long *array, ulong length, long threshold)
{
  // Check if the array is a palindrome
  if (length >= 2) {
    for (ulong i = 0; i < length >> 1; i++) {
      // Compare elements from the start and end moving inwards
      if (array[i] != array[length - 1 - i]) {
        return false;
      }
    }
  }

  // Calculate the sum of all elements in the array
  long sum = 0;
  for (ulong i = 0; i < length; i++) {
    sum += array[i];
  }

  // Return true if the total sum is less than or equal to the provided threshold
  return sum <= threshold;
}
