void calculate_factorials(undefined8 *factorial_array)
{
  // Initialize the first element of the array with a predefined constant
  factorial_array[0] = initial_value;

  // Iterate from index 1 up to 20 (0x15 - 1)
  for (long index = 1; index != 0x15; index++) {
    // Calculate the current element by multiplying the index by the previous element
    factorial_array[index] = (double)(int)index * factorial_array[index - 1];
  }
}
