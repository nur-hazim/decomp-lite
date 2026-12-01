float find_max_absolute_difference(float *data_array)
{
  float max_diff = 0.0; // Initialize maximum difference
  
  // Iterate through the array until a sentinel value (0.0) is encountered
  while (data_array[1] != 0.0) {
    // Calculate difference between current element and the next element
    float current_diff = *data_array - data_array[1];
    
    // If the difference is negative, convert it to a positive value (absolute value)
    if (current_diff < 0.0) {
      current_diff = (float)((uint)current_diff ^ ABS_MASK);
    }
    
    // Update the maximum difference found so far
    if (current_diff > max_diff) {
      max_diff = current_diff;
    }
    
    // Move to the next element in the array
    data_array++;
  }
  
  return max_diff; // Return the maximum absolute difference
}
