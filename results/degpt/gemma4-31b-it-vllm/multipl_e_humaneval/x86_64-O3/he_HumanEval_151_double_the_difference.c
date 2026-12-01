long sum_squares_of_odd_integers(double *data_array, long array_length)
{
  long sum_squares = 0; // Accumulator for the sum of squares
  double *array_end = data_array + array_length; // Pointer to the end of the array

  // Return 0 if the array length is 0
  if (array_length == 0) {
    return 0;
  }

  do {
    double current_value = *data_array; // Current element
    ulong value_as_ulong = (ulong)current_value; // Cast double to unsigned long

    // Check if the number is non-negative, a whole integer, and odd
    if (current_value >= 0.0 && (double)(long)value_as_ulong == current_value && (value_as_ulong & 1) != 0) {
      sum_squares += value_as_ulong * value_as_ulong; // Add square of the odd integer to the sum
    }
    data_array++; // Move to next element
  } while (data_array != array_end); // Continue until the end of the array is reached

  return sum_squares;
}
