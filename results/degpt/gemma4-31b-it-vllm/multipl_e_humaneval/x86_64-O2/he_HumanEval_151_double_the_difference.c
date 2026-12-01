long sum_squares_of_odd_integers(double *data_array, long array_length)
{
  long sum_squares = 0; // Accumulator for the sum of squares
  double *end_ptr = data_array + array_length; // Pointer to the end of the array

  // Return 0 if the array length is 0
  if (array_length == 0) {
    return 0;
  }

  do {
    double current_val = *data_array; // Current element
    ulong val_as_ulong = (ulong)current_val; // Cast double to unsigned long

    // Check if the number is non-negative, a whole integer, and odd
    if (current_val >= 0.0 && (double)(long)val_as_ulong == current_val && (val_as_ulong & 1) != 0) {
      sum_squares += val_as_ulong * val_as_ulong; // Add the square of the odd integer to the sum
    }
    data_array++; // Move to the next element
  } while (data_array != end_ptr); // Continue until the end of the array is reached

  return sum_squares; // Return the final sum
}
