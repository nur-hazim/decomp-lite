long calculate_sum_of_squares(double *data_array, long array_length)
{
  long sum_squares = 0; // Accumulator for the sum of squares
  double *end_ptr = data_array + array_length; // Pointer to the end of the array

  if (array_length != 0) {
    do {
      double rounded_val = ceil(*data_array); // Round up the current element to the nearest integer
      sum_squares += (long)rounded_val * (long)rounded_val; // Square the rounded value and add to total
      data_array++; // Move to the next element
    } while (data_array != end_ptr); // Continue until the end of the array is reached
  }
  return sum_squares; // Return the final calculated sum
}
