undefined4
replace_short_values(long data_array, long array_length, short target_value, undefined2 replacement_value, undefined4 *return_val_ptr)
{
  // Iterate through the array of short integers
  for (long index = 0; index < array_length; index++) {
    // Check if the current element matches the target value (param_3)
    if (*(short *)(data_array + index * 2) == target_value) {
      // Replace the matching element with the new value (param_4)
      *(undefined2 *)(data_array + index * 2) = replacement_value;
    }
  }
  // Return the value pointed to by param_5
  return *return_val_ptr;
}
