void calculate_running_sum_and_average(double *input_array, double *running_sum_out, double *average_out)
{
  double total_sum = 0.0; // Accumulator for the running sum
  double *array_end = input_array + 100; // Pointer to the end of the input array (100 elements)

  do {
    total_sum += *input_array++; // Add current element to sum and increment pointer
    *running_sum_out = total_sum;    // Update output parameter with the current running sum
  } while (input_array != array_end); // Repeat until 100 elements are processed

  // Calculate the average by dividing the total sum by a constant value
  *average_out = total_sum / array_size;
}
