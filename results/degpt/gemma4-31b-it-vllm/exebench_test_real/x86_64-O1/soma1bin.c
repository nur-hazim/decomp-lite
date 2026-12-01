void invert_array_elements(int *array, int length)
{
  // Calculate the end address of the array based on the length provided
  int *end_ptr = array + length;

  // Iterate through the array until the end address is reached
  while (array < end_ptr) {
    // Logical NOT operation to flip the value (0 becomes 1, non-zero becomes 0)
    *array = !(*array);
    // Move to the next integer element
    array++;
  }
}
