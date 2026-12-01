void calculate_scaled_values(double input_value, undefined8 unused_param_2, undefined8 unused_param_3, double *output_array)
{
  /* Multiply input value by 2.0 and store in the first element of the output array */
  *output_array = input_value * 2.0;

  /* Multiply the result by a constant from memory and store in the second element */
  output_array[1] = *output_array * scaling_constant;
}
