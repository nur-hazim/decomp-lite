void add_element_to_array(undefined8 value, long array_base, int *current_index)
{
  // Check if the current index is within the bounds of the array (max 16 elements)
  if (*current_index < 0x10) {
    // Store the 64-bit value (param_1) into the array at the current index
    *(undefined8 *)(array_base + (long)(*current_index) * 8) = value;
    
    // Increment the index for the next insertion
    (*current_index)++;
  }
}
