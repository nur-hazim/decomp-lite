void set_output_value(undefined4 default_value, int threshold_check, undefined8 unused_param, undefined4 *output_ptr)
{
  /* If param_2 is positive, set output to 0; otherwise, set it to param_1 */
  *output_ptr = (threshold_check > 0) ? 0 : default_value;
}
