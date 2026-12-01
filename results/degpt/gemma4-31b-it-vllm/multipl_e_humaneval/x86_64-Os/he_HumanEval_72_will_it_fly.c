undefined8 check_palindrome_and_sum(long array, ulong length, long sum_threshold)
{
  ulong index = 0;
  // Check if the array is a palindrome
  while (index != (length >> 1)) {
    // Compare elements from the start and end moving inwards
    if (*(long *)(array + index * 8) != *(long *)(array + (length - 1 - index) * 8)) {
      return 0; // Not a palindrome
    }
    index++;
  }

  long total_sum = 0;
  // Calculate the sum of all elements in the array
  for (index = 0; index != length; index++) {
    total_sum += *(long *)(array + index * 8);
  }
  
  // Return a concatenated value: (sum <= param_3) as the LSB, and shifted index as MSB
  return CONCAT71((int7)(index >> 8), total_sum <= sum_threshold);
}
