void normalize_threshold_values(undefined8 *data_struct)
{
  // Store the threshold/limit value from the second element of the structure
  int threshold = *(int *)(data_struct + 1);
  ulong combined_val;

  do {
    // Load the 64-bit value from the first element
    combined_val = *data_struct;
    // Split the 64-bit value into low and high 32-bit integers
    int low_val = (int)combined_val;
    int high_val = (int)(combined_val >> 32);

    // If high is less than low, swap them and update the first element
    if (high_val < low_val) {
      *data_struct = (ulong)low_val << 32 | (unsigned int)high_val;
      high_val = low_val;
    }

    // Exit the loop if the current high value is within the threshold
    if (high_val <= threshold) {
      return;
    }

    // If high exceeds the threshold, update the third element and the threshold
    if (high_val > threshold || (high_val < low_val && threshold < low_val)) {
      *(ulong *)((long)data_struct + 4) = (ulong)high_val << 32 | (unsigned int)threshold;
      threshold = high_val;
    }
  } while (1);
}
