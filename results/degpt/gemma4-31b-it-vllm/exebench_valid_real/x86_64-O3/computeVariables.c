void calculate_results(double input_value, undefined8 unused_param_2, undefined8 unused_param_3, double *output_array)
{
  /* Calculate first result: multiply input by constant at 0x00102000 */
  *output_array = input_value * multiplier_1;

  /* Calculate second result: multiply double of input by constant at 0x00102008 */
  output_array[1] = (input_value + input_value) * multiplier_2;
}
