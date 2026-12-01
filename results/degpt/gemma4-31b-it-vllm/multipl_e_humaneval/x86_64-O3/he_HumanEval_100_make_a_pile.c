void fill_sequence_array(ulong element_count)
{
  ulong *data_buffer;
  ulong current_value;

  // Allocate memory for an array of ulongs (size = param_1 * 8 bytes)
  data_buffer = malloc(element_count << 3);
  
  // Ensure allocation succeeded and input size is non-zero
  if (data_buffer != (ulong *)0 && element_count != 0) {
    current_value = element_count;
    
    // Handle odd input values by initializing the first element
    if (element_count & 1) {
      *data_buffer = element_count;
      current_value = element_count + 2;
    }
    
    // Fill the array with a sequence of values incrementing by 2
    do {
      data_buffer[current_value - element_count] = current_value;
      data_buffer[current_value + 2 - element_count] = current_value + 2;
      current_value += 4;
    } while (current_value != element_count * 3);
  }
}
