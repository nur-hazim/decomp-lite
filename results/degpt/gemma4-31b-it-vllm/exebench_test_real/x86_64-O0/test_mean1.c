void calculate_mean_coordinates(double *means, long points_array, int num_points)
{
  double sum_x = 0.0; // Accumulator for x-coordinates
  double sum_y = 0.0; // Accumulator for y-coordinates
  double *data = (double *)points_array; // Cast pointer to double array

  // Iterate through the dataset to sum x and y values
  for (int i = 0; i < num_points; i++) {
    sum_x += data[i * 2];     // Sum even indices (x values)
    sum_y += data[i * 2 + 1]; // Sum odd indices (y values)
  }

  // Calculate and store the average x and y coordinates
  *means = sum_x / (double)num_points;     // Mean of x
  means[1] = sum_y / (double)num_points;   // Mean of y
}
