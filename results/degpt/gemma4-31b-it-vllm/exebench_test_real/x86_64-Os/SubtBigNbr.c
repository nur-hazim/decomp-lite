void calculate_abs_diff(int *array_a, int *array_b, uint *result_array)
{
  // Calculate the difference between the first elements of the input arrays
  int difference = *array_a - *array_b;

  // Store the absolute value/positive mask of the difference in the first output element
  *result_array = difference & 0x7fffffff;

  // Handle the borrow/carry from the first subtraction and apply it to the second elements
  result_array[1] = ((difference >> 0x1f) + array_a[1] - array_b[1]) & 0x7fffffff;
}
