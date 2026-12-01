long calculate_sum_of_squares(double *data_ptr, long array_length)
{
  long sum_squares = 0; // Accumulator for the sum of squares
  double *end_ptr = data_ptr + array_length; // Calculate the end address of the array

  // Iterate through the array until the current pointer reaches the end address
  while (data_ptr != end_ptr) {
    double rounded_val = ceil(*data_ptr); // Round the current element up to the nearest integer
    sum_squares += (long)rounded_val * (long)rounded_val; // Square the rounded value and add to the total
    data_ptr++; // Move to the next element
  }

  return sum_squares; // Return the final calculated sum
}
