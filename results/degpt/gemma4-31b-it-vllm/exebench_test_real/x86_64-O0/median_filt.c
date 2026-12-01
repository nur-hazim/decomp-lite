void sort_floats_descending(long input_buffer)
{
  int i;
  int j;
  float local_38[10];
  float val;

  // Initialize the destination array with zeros
  for (i = 0; i < 9; i++) {
    local_38[i] = 0.0f;
  }

  // Process 9 float values from the input buffer
  for (i = 0; i < 9; i++) {
    // Load float value from the pointer offset
    val = *(float *)(param_1 + (long)i * 4);
    int pos = i;
    
    // Find the insertion point to maintain descending order
    for (j = i - 1; j >= 0; j--) {
      if (local_38[j] < val) {
        pos = j;
        break;
      }
    }

    // Shift elements to the right to make room for the new value
    for (int k = i; k > pos; k--) {
      local_38[k] = local_38[k - 1];
    }
    // Insert the value into the sorted position
    local_38[pos] = val;
  }
}
