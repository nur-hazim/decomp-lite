\*
undefined1 [16] interleave_data(long param_1, ulong element_count, undefined8 param_3)
{
  undefined1 result_struct [16]; // Return structure (pointer and size/length)
  undefined8 *output_buffer;
  long alloc_size;
  ulong index_offset;
  ulong processed_count;
  long loop_counter_1;
  long loop_counter_2;

  // Check if the input count (param_2) is non-zero
  if (element_count != 0) {
    // Calculate allocation size: (2 * count - 1) * 8 bytes
    alloc_size = element_count * 2 - 1;
    output_buffer = malloc(alloc_size * 8);
    
    if (output_buffer != (void *)0x0) {
      index_offset = element_count - 1;
      processed_count = 0;
      
      if (index_offset != 0) {
        if (index_offset == 1) {
          index_offset = 0;
          goto LAB_001011f0;
        } else {
          loop_counter_1 = 0;
          // Loop to interleave data from param_1 with the constant param_3
          do {
            // Copy element and pair it with param_3
            *(undefined8 *)((long)output_buffer + loop_counter_1 * 2) = *(undefined8 *)(input_buffer + loop_counter_1);
            ((undefined8 *)((long)output_buffer + loop_counter_1 * 2))[1] = fill_value;
            
            // Copy next element and pair it with param_3
            *(undefined8 *)((long)output_buffer + loop_counter_1 * 2 + 0x10) = *(undefined8 *)(input_buffer + loop_counter_1 + 8);
            ((undefined8 *)((long)output_buffer + loop_counter_1 * 2 + 0x10))[1] = fill_value;
            
            loop_counter_1 = loop_counter_1 + 0x10;
          } while (loop_counter_1 != (index_offset >> 1) * 0x10);
          
          if ((index_offset & 1) != 0) {
            index_offset = index_offset & -2;
            goto LAB_001011f0;
          }
          processed_count = (index_offset >> 1) * 2; 
        }
      }
LAB_001011f0:
      // Handle the trailing element/edge case
      processed_count = index_offset + 1;
      *(undefined8 *)((long)output_buffer + index_offset * 0x10) = *(undefined8 *)(input_buffer + index_offset * 8);
      ((undefined8 *)((long)output_buffer + index_offset * 0x10))[1] = fill_value;

      // Final pass to fill remaining allocated space
      if (processed_count < element_count) {
        index_offset = element_count - processed_count;
        if (index_offset != 1) {
          loop_counter_2 = 0;
          do {
            undefined8 val = *(undefined8 *)(input_buffer + processed_count * 8 + loop_counter_2);
            *(undefined8 *)((long)output_buffer + loop_counter_2 * 2 + processed_count * 0x10) = val;
            *(undefined8 *)((long)output_buffer + loop_counter_2 * 2 + processed_count * 0x10 + 0x10) = *(undefined8 *)(input_buffer + processed_count * 8 + loop_counter_2 + 8);
            loop_counter_2 = loop_counter_2 + 0x10;
          } while (loop_counter_2 != (index_offset >> 1) * 0x10);
          
          if ((index_offset & 1) == 0) goto LAB_00101136;
          processed_count = processed_count + (index_offset & -2);
        }
        // Final element assignment
        *(undefined8 *)((long)output_buffer + processed_count * 0x10) = *(undefined8 *)(input_buffer + processed_count * 8);
        
        // Pack pointer and size into return structure
        result_struct._0_8_ = output_buffer;
        result_struct._8_8_ = alloc_size;
        return result_struct;
      }
    }
  }
LAB_00101136:
  // Error handling or empty result: return NULL pointer and 0 size
  result_struct._0_8_ = (element_count == 0 || output_buffer == (void *)0x0) ? (void *)0x0 : output_buffer;
  result_struct._8_8_ = (element_count == 0) ? 0 : alloc_size;
  return result_struct;
}
*\ 
 

undefined1 [16] interleave_data(long input_buffer, ulong element_count, undefined8 fill_value)
{
  undefined1 result_struct [16];
  undefined8 *output_buffer;
  long alloc_size;
  ulong index_offset;
  ulong processed_count;
  long loop_counter_1;
  long loop_counter_2;

  if (element_count != 0) {
    alloc_size = element_count * 2 - 1;
    output_buffer = malloc(alloc_size * 8);
    if (output_buffer != (void *)0x0) {
      index_offset = element_count - 1;
      processed_count = 0;
      if (index_offset != 0) {
        if (index_offset == 1) {
          index_offset = 0;
          goto LAB_001011f0;
        } else {
          loop_counter_1 = 0;
          do {
            *(undefined8 *)((long)output_buffer + loop_counter_1 * 2) = *(undefined8 *)(input_buffer + loop_counter_1);
            ((undefined8 *)((long)output_buffer + loop_counter_1 * 2))[1] = fill_value;
            *(undefined8 *)((long)output_buffer + loop_counter_1 * 2 + 0x10) = *(undefined8 *)(input_buffer + loop_counter_1 + 8);
            ((undefined8 *)((long)output_buffer + loop_counter_1 * 2 + 0x10))[1] = fill_value;
            loop_counter_1 = loop_counter_1 + 0x10;
          } while (loop_counter_1 != (index_offset >> 1) * 0x10);
          if ((index_offset & 1) != 0) {
            index_offset = index_offset & -2;
            goto LAB_001011f0;
          }
          processed_count = (index_offset >> 1) * 2; // Simplified from redundant global additions
        }
      }
LAB_001011f0:
      processed_count = index_offset + 1;
      *(undefined8 *)((long)output_buffer + index_offset * 0x10) = *(undefined8 *)(input_buffer + index_offset * 8);
      ((undefined8 *)((long)output_buffer + index_offset * 0x10))[1] = fill_value;

      if (processed_count < element_count) {
        index_offset = element_count - processed_count;
        if (index_offset != 1) {
          loop_counter_2 = 0;
          do {
            undefined8 val = *(undefined8 *)(input_buffer + processed_count * 8 + loop_counter_2);
            *(undefined8 *)((long)output_buffer + loop_counter_2 * 2 + processed_count * 0x10) = val;
            *(undefined8 *)((long)output_buffer + loop_counter_2 * 2 + processed_count * 0x10 + 0x10) = *(undefined8 *)(input_buffer + processed_count * 8 + loop_counter_2 + 8);
            loop_counter_2 = loop_counter_2 + 0x10;
          } while (loop_counter_2 != (index_offset >> 1) * 0x10);
          if ((index_offset & 1) == 0) goto LAB_00101136;
          processed_count = processed_count + (index_offset & -2);
        }
        *(undefined8 *)((long)output_buffer + processed_count * 0x10) = *(undefined8 *)(input_buffer + processed_count * 8);
        result_struct._0_8_ = output_buffer;
        result_struct._8_8_ = alloc_size;
        return result_struct;
      }
    }
  }
LAB_00101136:
  result_struct._0_8_ = (element_count == 0 || output_buffer == (void *)0x0) ? (void *)0x0 : output_buffer;
  result_struct._8_8_ = (element_count == 0) ? 0 : alloc_size;
  return result_struct;
}
