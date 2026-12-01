undefined8 update_min_value(double min_threshold, long array_base_addr, long array_length)
{
  // Iterate through the array of doubles
  for (long index = 0; index < array_length; index++) {
    // Calculate the address of the current double element (8 bytes per double)
    double *current_element = (double *)(array_base_addr + index * 8);
    
    // If the target value is smaller than the current element, update the element
    if (min_threshold < *current_element) {
      *current_element = min_threshold;
    }
  }
  return 0;
}
