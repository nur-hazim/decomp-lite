void find_max_absolute_difference(long float_array)
{
  float current_diff;
  float max_diff = 0.0; // Stores the maximum difference found
  int index = 0;     // Array index counter

  // Iterate through the float array until a null terminator (0.0) is encountered
  while (*(float *)(float_array + (index + 1) * 4) != 0.0) {
    // Calculate the difference between the current element and the next element
    current_diff = *(float *)(float_array + index * 4) - *(float *)(float_array + (index + 1) * 4);
    
    // If the difference is negative, convert it to a positive value (absolute value)
    if (current_diff < 0.0) {
      current_diff = (float)((uint)current_diff ^ float_sign_mask);
    }
    
    // Update the maximum difference if the current difference is larger
    if (max_diff < current_diff) {
      max_diff = current_diff;
    }
    index++;
  }
}
