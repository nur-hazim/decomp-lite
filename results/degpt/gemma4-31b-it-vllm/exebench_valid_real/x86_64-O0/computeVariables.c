void calculate_scaled_values(double input_value, undefined8 unused_param_2, undefined8 unused_param_3, double *output_array)
{
  /* Multiply input parameter by 2.0 and store in the first element of the output array */
  *output_array = input_value * 2.0;

  /* Multiply the result by a global constant and store in the second element of the output array */
  output_array[1] = scaling_factor * *output_array;
}
