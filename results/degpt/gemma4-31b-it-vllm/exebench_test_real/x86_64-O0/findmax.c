void find_max_indices(int *input_array, undefined4 *max_indicators)
{
  // Initialize max with the first element of the input array
  int max = input_array[0];

  // Iterate through the remaining elements (up to index 3)
  for (int i = 1; i < 4; i++) {
    if (max < input_array[i]) {
      // New maximum found: update max and reset the indicator array
      max = input_array[i];
      max_indicators[0] = 0;
      max_indicators[1] = 0;
      max_indicators[2] = 0;
      max_indicators[3] = 0;
      // Mark the current index as the new maximum
      max_indicators[i] = 1;
    }
    else if (max == input_array[i]) {
      // Current element is equal to the maximum: mark it as well
      max_indicators[i] = 1;
    }
  }
}
