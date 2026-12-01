void check_diff_is_four(long start_val, long end_val, undefined1 *result_char)
{
  /* Check if the difference between param_2 and param_1 is exactly 4 */
  /* If true, set the value at param_3 to 0x74 ('t'), otherwise set it to 0x66 ('f') */
  *result_char = (end_val - start_val == 4) ? 0x74 : 0x66;
}
