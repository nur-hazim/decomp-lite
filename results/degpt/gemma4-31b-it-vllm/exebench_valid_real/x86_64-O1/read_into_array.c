undefined8 store_value_at_index(undefined4 *value_ptr, long array_ptr, int *index_ptr)
{
  /* Store the value pointed to by param_1 into the array at param_2, 
     using the value at param_3 as the index */
  ((undefined4 *)array_ptr)[*index_ptr] = *value_ptr;

  /* Return success/zero */
  return 0;
}
