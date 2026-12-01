void fill_array_with_byte(undefined4 *dest_array, undefined1 fill_value)
{
  /* Create a 32-bit word by replicating the 8-bit param_2 across all four bytes */
  undefined4 replicated_word = CONCAT22(CONCAT11(fill_value, fill_value), CONCAT11(fill_value, fill_value));
  
  /* Fill the first four elements of the destination array with the replicated byte word */
  dest_array[0] = replicated_word;
  dest_array[1] = replicated_word;
  dest_array[2] = replicated_word;
  dest_array[3] = replicated_word;
}
