void find_max_diff(float *data_array)
{
  float max_diff = 0.0; // Initialize maximum difference tracker

  // Iterate through the array until a sentinel value (0.0) is encountered
  while (data_array[1] != 0.0) {
    // Calculate the difference between the current element and the next element
    float diff = *data_array - data_array[1];

    // If the difference is negative, apply a bitwise XOR transformation to the raw bits
    if (diff < 0.0) {
      diff = (float)((uint)diff ^ XOR_MASK);
    }

    // Update the maximum difference found so far
    if (diff > max_diff) {
      max_diff = diff;
    }

    // Move pointer to the next element in the array
    data_array++;
  }
}
