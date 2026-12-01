void calculate_average_coordinates(double *averages, long data_buffer, int num_points)
{
  double sum_y = 0.0; // Accumulator for second coordinate (e.g., Y)
  double sum_x = 0.0; // Accumulator for first coordinate (e.g., X)

  // Ensure there is at least one element to process
  if (num_points >= 1) {
    // Iterate through the data buffer in steps of 2 (processing pairs of doubles)
    for (long i = 0; i < (long)num_points * 2; i += 2) {
      // Sum the first value of the pair (X)
      sum_x += *(double *)(data_buffer + i * 8);
      // Sum the second value of the pair (Y)
      sum_y += *(double *)(data_buffer + 8 + i * 8);
    }
  }

  // Calculate and store the average of the first coordinate
  *averages = sum_x / (double)num_points;
  // Calculate and store the average of the second coordinate
  averages[1] = sum_y / (double)num_points;
}
