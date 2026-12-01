void update_values(int *counter, float *score, char *status_code)
{
  /* Increment the integer value pointed to by param_1 */
  *counter += 1;

  /* Add the value of global constant DAT_00102000 to the float pointed to by param_2 */
  *score += OFFSET_VALUE;

  /* Increment the character value pointed to by param_3 by 4 */
  *status_code += 4;
}
