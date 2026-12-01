void find_min_indices(int *input_array, undefined4 *min_indicators)
{
  // Initialize min with the first element of the input array
  int min = input_array[0];

  // Iterate through the remaining 3 elements of the array
  for (int i = 1; i < 4; i++) {
    if (input_array[i] < min) {
      // New minimum found: update min and reset the indicator array
      min = input_array[i];
      min_indicators[0] = 0;
      min_indicators[1] = 0;
      min_indicators[2] = 0;
      min_indicators[3] = 0;
      // Mark the current index as the new minimum
      min_indicators[i] = 1;
    }
    else if (min == input_array[i]) {
      // Current element is equal to the current minimum: mark it as well
      min_indicators[i] = 1;
    }
  }
}
