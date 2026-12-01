void find_max_index(long array, int max_idx, int end_idx)
{
  // Iterate through the array starting from the element after the current index (param_2) up to the end index (param_3)
  for (int i = param_2 + 1; i <= param_3; ++i) {
    // Retrieve the float value at the current index i
    float val = *(float *)(param_1 + (long)i * 4);
    // Retrieve the float value at the current maximum index (param_2)
    float current_max = *(float *)(param_1 + (long)param_2 * 4);
    
    // If the current element is greater than the known maximum, update the maximum index
    if (current_max < val) {
      param_2 = i;
    }
  }
}
