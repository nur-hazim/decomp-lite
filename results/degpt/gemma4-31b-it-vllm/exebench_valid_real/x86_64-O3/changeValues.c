void update_values(int *int_ptr, float *float_ptr, char *char_ptr)
{
  /* Increment the integer value pointed to by param_1 */
  *int_ptr += 1;

  /* Add the value of global constant DAT_00102000 to the float pointed to by param_2 */
  *float_ptr += FLOAT_CONSTANT;

  /* Increment the character value pointed to by param_3 by 4 */
  *char_ptr += 4;
}
