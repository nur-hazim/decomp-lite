void calculate_offset(int base_value, int threshold_val, int input_factor, int *result_out)
{
  int scaled_factor;
  int adjusted_threshold;
  int final_offset;

  // Determine intermediate values based on param_2 threshold
  if (threshold_val < 3) {
    adjusted_threshold = threshold_val + 9;
    scaled_factor = (input_factor + 99) * 0x5b5;
  } else {
    adjusted_threshold = threshold_val - 3;
    scaled_factor = (input_factor + 100) * 0x5b5;
  }

  // Ensure local_24 is not negative
  if (scaled_factor < 0) {
    scaled_factor += 3;
  }

  // Calculate combined value using bit-shifting and arithmetic
  base_value = base_value + (scaled_factor >> 2) + (adjusted_threshold * 0x99 + 2) / 5;
  
  // Initial offset subtraction
  final_offset = base_value - 0x8e72;

  // Adjust result if it exceeds the threshold of 0x3b
  if (final_offset > 0x3b) {
    final_offset = base_value - 0x8e73;
  }

  // Store final result in the output pointer
  *result_out = final_offset;
}
