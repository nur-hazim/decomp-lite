undefined4 replace_elements(short *data_array, long array_length, short target_value, short replacement_value, undefined4 *return_value_ptr)
{
  // Iterate through the array of shorts up to the specified length
  for (long i = 0; i < array_length; i++) {
    // Check if the current element matches the target value
    if (data_array[i] == target_value) {
      // Replace the target value with the replacement value
      data_array[i] = replacement_value;
    }
  }
  // Return the value pointed to by the fifth parameter
  return *return_value_ptr;
}
