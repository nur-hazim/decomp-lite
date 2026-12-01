void sum_array(int *sum, int count, int *array)
{
  // Initialize the result pointer to 0
  *sum = 0;

  // Iterate through the array until the count reaches 0
  while (count > 0) {
    // Add the current element of the array to the result and move to the next element
    *sum += *array++;
    // Decrement the remaining count
    count--;
  }
}
