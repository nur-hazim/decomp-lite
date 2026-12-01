void calculate_range_metrics(int val1, int val2, int val3, uint *out_result, int *out_ratio, int *out_max)
{
  // Find the maximum value among the three input parameters
  int max = val1 > val3 ? val1 : val3;
  if (val2 > max) max = val2;

  // Handle case where all inputs are zero to avoid division by zero
  if (max == 0) {
    *out_max = 0;
    *out_result = 0;
    *out_ratio = 0;
    return;
  }

  // Find the minimum value among the three input parameters
  int min = val1 < val3 ? val1 : val3;
  if (val2 < min) min = val2;

  uint calculated_val = 0;
  // Calculate a value based on the relative differences between inputs if they are not all identical
  if (max != min) {
    ulong temp_result;
    if (!((val2 < val3) || (max != val1)) || !((val3 <= val2) || (max != val1))) {
      // Case 1: Specific relationship between param_1, param_2, and param_3
      temp_result = (ulong)(uint)(((((val2 - val3) * 0x3c) / (max - min)) * 5 + 0x708) * 2);
    } else if (val2 < (val3 > val1 ? val3 : val1)) {
      // Case 2: param_2 is the minimum or smaller than the other two
      temp_result = (ulong)(uint)(((((val1 - val2) * 0x3c) / (max - min)) * 5 + 0x4b0) * 2);
    } else if ((val2 < val3) || (max != val1)) {
      // Case 3: Alternative relative ordering
      temp_result = (ulong)(uint)(((((val3 - val1) * 0x3c) / (val2 - min)) * 5 + 600) * 2);
    } else {
      // Case 4: Default fallback calculation
      temp_result = (long)((val2 - val3) * 600) / (long)(max - min) & 0xffffffff;
    }

    calculated_val = (uint)temp_result;
    // Clamp or wrap the result using modulo 3600 (0xe10)
    if (calculated_val >= 0xe10) {
      calculated_val %= 0xe10;
    }
  }

  // Output the calculated value, a normalized range ratio, and the maximum value
  *out_result = calculated_val;
  *out_ratio = ((max - min) * 0xff) / max;
  *out_max = max;
}
