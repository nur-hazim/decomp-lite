undefined8 clamp_max_values(float min_threshold, long array_base_addr, long array_length)
{
  // Iterate through the array of floats
  for (long index = 0; index < array_length; index++) {
    // Calculate the address of the current float element (4 bytes per float)
    float *current_element = (float *)(array_base_addr + index * 4);
    
    // If the target value is smaller than the current element, update the element
    if (min_threshold < *current_element) {
      *current_element = min_threshold;
    }
  }
  return 0;
}
