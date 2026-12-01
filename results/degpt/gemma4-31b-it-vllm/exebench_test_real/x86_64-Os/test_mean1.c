void calculate_average_coordinates(double *avg_out, long data_buffer, int num_points)
{
  double sum_y = 0.0; // Accumulator for second coordinate (e.g., Y)
  double sum_x = 0.0; // Accumulator for first coordinate (e.g., X)

  // Iterate through pairs of doubles in the source buffer
  for (long i = 0; (int)i < num_points * 2; i += 2) {
    // Sum the first element of the pair
    sum_x += *(double *)(data_buffer + i * 8);
    // Sum the second element of the pair
    sum_y += *(double *)(data_buffer + 8 + i * 8);
  }
  
  // Calculate and store the average of the first coordinates
  *avg_out = sum_x / (double)num_points;
  // Calculate and store the average of the second coordinates
  avg_out[1] = sum_y / (double)num_points;
}
