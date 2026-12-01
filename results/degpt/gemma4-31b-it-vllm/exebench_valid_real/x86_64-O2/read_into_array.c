undefined8 FUN_00101100(undefined4 *source_value, long destination_array, int *index)
{
  /* Store the value pointed to by param_1 into the array at param_2, 
     using the value at param_3 as the index */
  ((undefined4 *)destination_array)[*index] = *source_value;

  /* Return success/zero */
  return 0;
}
