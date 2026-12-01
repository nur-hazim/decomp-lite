void set_value_based_on_condition(undefined4 default_value, int threshold, undefined8 unused_param, undefined4 *output_ptr)
{
  /* If param_2 is positive, set the value at param_4 to 0; otherwise, set it to param_1 */
  *output_ptr = (threshold > 0) ? 0 : default_value;
}
