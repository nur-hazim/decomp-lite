undefined8 update_and_get_value(float offset, long data_array, float *current_value_ptr)
{
  // Store the current value of the float as an integer for indexing
  int index = (int)*current_value_ptr;
  
  // Update the float value by adding the input parameter
  offset += *current_value_ptr;
  
  // Wrap the value if it exceeds the threshold defined at _DAT_00102000
  if (threshold <= offset) {
    offset -= threshold;
  }
  
  // Save the updated float value back to the pointer
  *current_value_ptr = offset;

  // Return a concatenated 64-bit value consisting of a shifted part of the 
  // original index and a 16-bit value retrieved from the array at param_2
  return CONCAT62((int6)(short)((uint)index >> 0x10), *(undefined2 *)(data_array + (long)index * 2));
}
