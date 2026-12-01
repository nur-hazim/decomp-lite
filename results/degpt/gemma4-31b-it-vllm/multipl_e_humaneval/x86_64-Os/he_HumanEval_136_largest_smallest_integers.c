uint * find_min_positive_negative(uint *result_buffer, long input_array, long array_length)
{
  long min_positive = 0; // Stores the minimum positive value found
  long min_negative = 0; // Stores the minimum negative value found
  byte has_negative = 0; // Flag: true if at least one negative value was found
  byte has_positive = 0; // Flag: true if at least one positive value was found

  // Iterate through an array of 64-bit integers
  for (long i = 0; i < array_length; i++) {
    long current_value = *(long *)(input_array + i * 8);
    
    if (current_value < 0) {
      // Update minimum negative value
      if (!has_negative || min_negative < current_value) {
        min_negative = current_value;
      }
      has_negative = 1;
    }
    else if (current_value != 0) {
      // Update minimum positive value
      if (!has_positive || current_value < min_positive) {
        min_positive = current_value;
      }
      has_positive = 1;
    }
  }

  // Store results into the output structure/buffer
  *(long *)(result_buffer + 2) = min_negative;        // Store min negative
  *(long *)(result_buffer + 0x10) = min_positive;     // Store min positive
  *result_buffer = -(uint)has_negative & 2;           // Set status flag for negative presence
  result_buffer[0xe] = -(uint)has_positive & 2;       // Set status flag for positive presence
  
  return result_buffer;
}
