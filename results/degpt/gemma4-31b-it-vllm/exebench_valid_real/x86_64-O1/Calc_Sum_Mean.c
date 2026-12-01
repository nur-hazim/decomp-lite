void calculate_sum_and_average(double *input_array, double *out_sum, double *out_average)
{
  double sum = 0.0;
  // Define the end boundary of the input array (100 elements)
  double *end = input_array + 100;

  // Iterate through the array and accumulate the total sum
  while (input_array != end) {
    sum += *input_array++;
  }

  // Store the total sum in the second parameter
  *out_sum = sum;
  // Calculate and store the average (sum divided by a constant) in the third parameter
  *out_average = sum / array_size;
}
