long sum_even_elements(long buffer_ptr, ulong element_count)
{
  ulong temp_val;
  long current_index;
  long total_sum = 0; // Accumulator for the final result
  long partial_sum = 0; // Temporary accumulator for SIMD-style processing
  undefined8 *ptr_low;
  undefined8 *ptr_high;
  undefined1 data_block[16];
  undefined1 mask_block[16];
  undefined1 zero_mask_block[16];

  // Ensure there are at least 2 elements to process
  if (element_count >= 2) {
    // Check if the remaining elements after the first 2 are fewer than 4
    if (element_count - 2 < 4) {
      current_index = 1; // Skip to scalar processing
    }
    else {
      // Calculate number of 4-element blocks for vectorized processing
      temp_val = (element_count - 2) >> 2;
      current_index = buffer_ptr;
      do {
        // Load 16 bytes of data from the input buffer
        ptr_low = (undefined8 *)(current_index + 8);
        ptr_high = (undefined8 *)(current_index + 0x18);
        current_index = current_index + 0x20;
        data_block._0_8_ = *ptr_low;
        data_block._8_8_ = *ptr_high;

        // Apply bitmask from global data
        mask_block = data_block & _DAT_00102000;

        // Generate masks based on whether elements are zero
        zero_mask_block._0_4_ = -(uint)(mask_block._0_4_ == 0);
        zero_mask_block._4_4_ = -(uint)(mask_block._4_4_ == 0);
        zero_mask_block._8_4_ = -(uint)(mask_block._8_4_ == 0);
        zero_mask_block._12_4_ = -(uint)(mask_block._12_4_ == 0);

        // Shuffle/reorder the zero-check masks
        mask_block._0_4_ = zero_mask_block._4_4_;
        mask_block._4_4_ = zero_mask_block._0_4_;
        mask_block._8_4_ = zero_mask_block._12_4_;
        mask_block._12_4_ = zero_mask_block._8_4_;

        // Combine data with masks and accumulate results
        data_block = data_block & zero_mask_block & mask_block;
        total_sum = total_sum + data_block._0_8_;
        partial_sum = partial_sum + data_block._8_8_;
      } while (temp_val * 0x20 + buffer_ptr != current_index);

      // Update index for remaining scalar elements
      current_index = temp_val * 4 + 1;
      total_sum = total_sum + partial_sum;
    }

    // Scalar processing: handle remaining elements
    temp_val = *(ulong *)(buffer_ptr + current_index * 8);
    // Add value if the least significant bit is 0 (even check)
    if ((temp_val & 1) == 0) {
      total_sum = total_sum + temp_val;
    }

    // Handle the final trailing element if it exists
    if (current_index + 2U < element_count) {
      temp_val = *(ulong *)(current_index * 8 + 0x10 + buffer_ptr);
      if ((temp_val & 1) == 0) {
        total_sum = total_sum + temp_val;
      }
    }
  }
  return total_sum;
}
