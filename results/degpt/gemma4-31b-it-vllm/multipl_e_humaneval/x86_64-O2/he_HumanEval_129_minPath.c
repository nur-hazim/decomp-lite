void find_min_and_fill_array(long *data_blocks, int block_size, ulong output_count)
{
  int block_index = -1;
  ulong element_index = 0xffffffff;
  long min_value = -1;
  long *current_block_ptr;

  // Check if the size parameter is positive to begin search
  if (0 < block_size) {
    block_index = 0;
    current_block_ptr = data_blocks;
    do {
      // Iterate through the current data block to find a value equal to 1
      for (element_index = 0; element_index < (ulong)block_size; element_index++) {
        if (*(long *)(*current_block_ptr + element_index * 8) == 1) goto LAB_00101197;
      }
      block_index++;
      current_block_ptr += 2; // Advance pointer to the next block
    } while (block_size != block_index);
  }

LAB_00101197:
  {
    int offsets[] = {
      (int)_DAT_00102000, (int)_UNK_00102008, (int)_DAT_00102010, (int)_UNK_00102018,
    };
    
    // Iterate through a set of predefined offsets to find the minimum value
    for (int i = 0; i < 4; i++) {
      // Calculate indices based on global offset tables and current search position
      int target_block_idx = block_index + ((int*)((long)&_DAT_00102000))[i];
      int target_element_idx = ((int*)((long)&_DAT_00102010))[i] + (int)element_index;
      
      // Bounds check to ensure indices are within the valid range of param_2
      if (target_block_idx >= 0 && target_block_idx < block_size && target_element_idx >= 0 && target_element_idx < block_size) {
        long current_val = *(long *)(data_blocks[(long)target_block_idx * 2] + (long)target_element_idx * 8);
        // Update lVar6 to store the minimum value found
        if (min_value == -1 || current_val < min_value) {
          min_value = current_val;
        }
      }
    }
  }

  // Allocate memory for an array of longs based on param_3
  void *result_array = malloc(output_count * 8);
  if (result_array != NULL && 0 < (long)output_count) {
    for (ulong i = 0; i < output_count; i++) {
      // Fill the allocated array with alternating values: 1 and the minimum value (lVar6)
      ((long *)result_array)[i] = (i & 1) ? min_value : 1;
    }
  }
}
