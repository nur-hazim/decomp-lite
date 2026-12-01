void check_diff_is_eight(long start_val, long end_val, undefined1 *result_char)
{
  /* Check if the difference between param_2 and param_1 is exactly 8 */
  /* If true, set the value at param_3 to 0x74 ('t'), otherwise set it to 0x66 ('f') */
  *result_char = (end_val - start_val == 8) ? 0x74 : 0x66;
}
