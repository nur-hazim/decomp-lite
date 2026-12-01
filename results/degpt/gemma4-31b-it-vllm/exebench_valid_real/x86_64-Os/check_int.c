void check_diff_is_four(long val1, long val2, undefined1 *result)
{
  /* Check if the difference between param_2 and param_1 is exactly 4 */
  /* If true, set param_3 to 0x74 ('t'), otherwise set it to 0x66 ('f') */
  *result = (val2 - val1 == 4) ? 0x74 : 0x66;
}
