undefined8 set_value_if_condition(undefined4 value, int threshold, undefined8 unused, undefined4 *out_result)
{
  /* If param_2 is less than 1, assign param_1 to the location pointed to by param_4; otherwise, assign 0 */
  *out_result = (threshold < 1) ? value : 0;

  /* Return success/zero */
  return 0;
}
