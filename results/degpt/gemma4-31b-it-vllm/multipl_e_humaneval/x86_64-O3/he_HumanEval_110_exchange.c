undefined * compare_buffer_masks(uint *buffer1, ulong len1, uint *buffer2, ulong len2)
{
  ulong count1 = 0; // Counter for param_1 conditions
  ulong count2 = 0;  // Counter for param_3 conditions
  ulong offset2 = 0;
  long sum_low, sum_high;
  uint *ptr;

  // Process first input buffer (param_1)
  if (len1 != 0) {
    if (len1 < 2) {
      // Small buffer: simple linear scan
      for (count2 = 0; count2 < len1; count2++) {
        count1 += (*(ulong *)(buffer1 + count2 * 2) & 1) == 0;
      }
    } else {
      // Large buffer: SIMD-style optimized processing
      sum_low = 0;
      sum_high = 0;
      ptr = buffer1;
      do {
        // Load 4 elements
        uint val0 = *ptr;
        uint val1 = *(ptr + 1);
        uint val2 = *(ptr + 2);
        uint val3 = *(ptr + 3);
        ptr += 4;
        
        // Create masks based on bitwise comparisons with global constants
        undefined1 mask1[16], mask1_shuffled[16];
        mask1._0_4_ = -(uint)((val0 & _DAT_00102010) != 0);
        mask1._4_4_ = -(uint)((val1 & _UNK_00102014) != 0);
        mask1._8_4_ = -(uint)((val2 & _UNK_00102018) != 0);
        mask1._12_4_ = -(uint)((val3 & _UNK_0010201c) != 0);
        
        // Shuffle/Swap mask elements
        mask1_shuffled._0_4_ = mask1._4_4_;
        mask1_shuffled._4_4_ = mask1._0_4_;
        mask1_shuffled._8_4_ = mask1._12_4_;
        mask1_shuffled._12_4_ = mask1._8_4_;
        
        // Aggregate results using helper function SUB168
        sum_low -= SUB168(mask1 | mask1_shuffled, 0);
        sum_high -= SUB168(mask1 | mask1_shuffled, 8);
      } while (ptr != buffer1 + (len1 >> 1) * 4);
      
      count1 = sum_low + sum_high;
      // Handle trailing odd element
      if (len1 & 1) {
        count2 = len1 & ~1UL;
        count1 += (*(ulong *)(buffer1 + count2 * 2) & 1) == 0;
      }
    }
  }

  // Process second input buffer (param_3)
  if (len2 != 0) {
    if (len2 < 3) {
      offset2 = 0;
    } else {
      // SIMD-style optimized processing for second buffer
      sum_low = 0;
      sum_high = 0;
      ptr = buffer2;
      do {
        uint val0 = *ptr;
        uint val1 = *(ptr + 1);
        uint val2 = *(ptr + 2);
        uint val3 = *(ptr + 3);
        ptr += 4;
        
        // Create masks (inverted logic compared to first block)
        undefined1 mask2[16], mask2_shuffled[16];
        mask2._0_4_ = -(uint)((val0 & _DAT_00102010) == 0);
        mask2._4_4_ = -(uint)((val1 & _UNK_00102014) == 0);
        mask2._8_4_ = -(uint)((val2 & _UNK_00102018) == 0);
        mask2._12_4_ = -(uint)((val3 & _UNK_0010201c) == 0);
        
        // Shuffle/Swap mask elements
        mask2_shuffled._0_4_ = mask2._4_4_;
        mask2_shuffled._4_4_ = mask2._0_4_;
        mask2_shuffled._8_4_ = mask2._12_4_;
        mask2_shuffled._12_4_ = mask2._8_4_;
        
        // Aggregate results using bitwise AND
        sum_low -= SUB168(mask2 & mask2_shuffled, 0);
        sum_high -= SUB168(mask2 & mask2_shuffled, 8);
      } while (ptr != buffer2 + (len2 >> 1) * 4);
      
      count2 = sum_low + sum_high;
      if (len2 & 1) {
        offset2 = len2 & ~1UL;
      }
    }
    // Handle remaining elements for second buffer
    count2 += (*(ulong *)(buffer2 + offset2 * 2) & 1) == 0;
    if (offset2 + 1 < len2) {
      count2 += (*(ulong *)(buffer2 + offset2 * 2 + 2) & 1) == 0;
    }
  }

  // Return pointer to result based on which counter is smaller
  return (count2 < count1) ? &DAT_00102004 : &DAT_00102000;
}
