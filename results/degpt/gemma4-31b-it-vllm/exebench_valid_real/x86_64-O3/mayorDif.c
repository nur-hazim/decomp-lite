void find_max_difference(float *data_array)
{
  float previous_val;
  float current_val;
  float difference;
  float max_difference = 0.0;
  int index = 2;

  // Check if the second element is zero to avoid processing
  if (data_array[1] == 0.0) {
    return;
  }

  // Initialize tracking variables with the first two elements
  previous_val = data_array[1];
  current_val = *data_array;

  do {
    // Calculate the difference between current and previous values
    difference = current_val - previous_val;
    
    // If difference is negative, apply a bitwise XOR operation to the raw bits
    if (difference < 0.0) {
      difference = (float)((uint)difference ^ BIT_MASK);
    }
    
    // Advance to the next element in the array
    current_val = data_array[index++];
    
    // Update the maximum difference found so far
    if (difference > max_difference) {
      max_difference = difference;
    }
    
    // Update previous value for the next iteration
    previous_val = current_val; 
  } while (current_val != 0.0); // Continue until a sentinel value (0.0) is encountered
}
