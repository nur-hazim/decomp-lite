undefined8 FUN_001010f9(undefined4 *value_ptr, long target_array, int *index_ptr)
{
  /* Store the value pointed to by param_1 into the array at param_2 
     using the index specified by the value in param_3 */
  ((undefined4 *)target_array)[*index_ptr] = *value_ptr;

  /* Return success/zero */
  return 0;
}
