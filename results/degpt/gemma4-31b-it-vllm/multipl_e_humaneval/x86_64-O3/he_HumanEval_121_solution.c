long sum_filtered_elements(undefined8 *input_array, ulong array_size)
{
  ulong block_count;
  long remaining_index;
  long total_sum = 0; // Accumulator for the final result
  long high_word_sum = 0; // Temporary accumulator for high-word sums
  undefined8 current_block_val;
  undefined8 *block_offset_ptr;
  undefined8 *current_ptr;
  undefined1 data_buffer[16];
  undefined1 mask_buffer[16];
  undefined1 bit_mask_buffer[16];

  // Check if input size is sufficient for the optimized loop (at least 5 elements)
  if (array_size != 0 && array_size - 1 >= 4) {
    block_count = (array_size - 1) >> 2; // Calculate number of 4-element blocks
    current_ptr = input_array;
    do {
      // Load data from the input array
      current_block_val = *current_ptr;
      block_offset_ptr = current_ptr + 2;
      current_ptr = current_ptr + 4;
      
      // Store loaded values into a local buffer
      data_buffer._0_8_ = current_block_val;
      data_buffer._8_8_ = *block_offset_ptr;

      // Perform bitwise masking against a global constant
      mask_buffer = data_buffer & _DAT_00102000;

      // Generate masks based on whether specific bits/words are non-zero
      bit_mask_buffer._0_4_ = -(uint)(mask_buffer._0_4_ != 0);
      bit_mask_buffer._4_4_ = -(uint)(mask_buffer._4_4_ != 0);
      bit_mask_buffer._8_4_ = -(uint)(mask_buffer._8_4_ != 0);
      bit_mask_buffer._12_4_ = -(uint)(mask_buffer._12_4_ != 0);

      // Swap/reorder the generated masks
      mask_buffer._0_4_ = bit_mask_buffer._4_4_;
      mask_buffer._4_4_ = bit_mask_buffer._0_4_;
      mask_buffer._8_4_ = bit_mask_buffer._12_4_;
      mask_buffer._12_4_ = bit_mask_buffer._8_4_;

      // Apply the combined masks back to the original data
      data_buffer = data_buffer & (bit_mask_buffer | mask_buffer);

      // Sum the filtered results
      total_sum += data_buffer._0_8_;
      high_word_sum += data_buffer._8_8_;
    } while (current_ptr != input_array + (block_count * 4));

    remaining_index = block_count << 2; // Calculate index of remaining elements
    total_sum += high_word_sum; // Merge high-word accumulator into main result

    // Handle remaining elements: check LSB and add if set
    if ((input_array[remaining_index] & 1) != 0) {
      total_sum += input_array[remaining_index];
    }
    if (remaining_index + 2U < array_size && (input_array[remaining_index + 2] & 1) != 0) {
      total_sum += input_array[remaining_index + 2];
    }
  } else {
    // Fallback for small input sizes
    remaining_index = 0;
    if (array_size != 0) {
      // Check LSB and add if set for the first few elements
      if ((input_array[remaining_index] & 1) != 0) {
        total_sum += input_array[remaining_index];
      }
      if (remaining_index + 2U < array_size && (input_array[remaining_index + 2] & 1) != 0) {
        total_sum += input_array[remaining_index + 2];
      }
    }
  }
  return total_sum;
}
