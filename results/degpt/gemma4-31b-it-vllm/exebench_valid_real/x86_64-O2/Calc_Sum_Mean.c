void calculate_running_sum_and_average(double *input_array, double *running_sum_output, double *average_output)
{
  double current_sum = 0.0; // Accumulator for the running sum
  double *end_ptr = input_array + 100; // Pointer to the end of the 100-element array

  do {
    current_sum += *input_array++; // Add current element to sum and increment pointer
    *running_sum_output = current_sum;    // Store the current running sum in param_2
  } while (input_array != end_ptr); // Repeat for 100 iterations

  // Calculate the average by dividing the total sum by a constant value
  *average_output = current_sum / array_size;
}
