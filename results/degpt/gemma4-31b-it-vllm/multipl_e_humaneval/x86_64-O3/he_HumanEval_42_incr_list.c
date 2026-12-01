\*
undefined1 [16] process_data_array(long param_1, ulong element_count)
{
  undefined1 result_struct [16];
  // Allocate memory for an array of 64-bit elements based on param_2
  void *dest_ptr = malloc(element_count * 8);

  // Handle memory allocation failure
  if (dest_ptr == (void *)0x0 && element_count != 0) {
    element_count = 0;
  }
  else if (element_count != 0) {
    long byte_offset = 0;
    ulong last_element_idx = 0;

    if (element_count != 1) {
      // Process elements in pairs (16 bytes at a time)
      do {
        // Apply offset _DAT_00102000 to the first element of the pair
        *(long *)( (long)dest_ptr + byte_offset) = *(long *)(src_ptr + byte_offset) + offset_a;
        // Apply offset _UNK_00102008 to the second element of the pair
        *(long *)( (long)dest_ptr + byte_offset + 8) = *(long *)(src_ptr + byte_offset + 8) + offset_b;
        byte_offset += 0x10;
      } while (byte_offset != (long)((element_count >> 1) * 0x10));
      
      // Check if there is a remaining odd element to process
      if ((element_count & 1) != 0) {
        last_element_idx = element_count & 0xfffffffffffffffe;
      } else {
        // Return structure containing the pointer and the count
        result_struct._0_8_ = dest_ptr;
        result_struct._8_8_ = element_count;
        return result_struct;
      }
    }
    // Handle the single remaining element or the case where param_2 == 1
    *(long *)((long)dest_ptr + last_element_idx * 8) = *(long *)(src_ptr + last_element_idx * 8) + 1;
    result_struct._0_8_ = dest_ptr;
    result_struct._8_8_ = element_count;
    return result_struct;
  }

  // Return structure for cases where param_2 is 0 or allocation failed
  result_struct._0_8_ = dest_ptr;
  result_struct._8_8_ = element_count;
  return result_struct;
}
*\ 
 

undefined1 [16] process_data_array(long src_ptr, ulong element_count)
{
  undefined1 result_struct [16];
  void *dest_ptr = malloc(element_count * 8);

  if (dest_ptr == (void *)0x0 && element_count != 0) {
    element_count = 0;
  }
  else if (element_count != 0) {
    long byte_offset = 0;
    ulong last_element_idx = 0;

    if (element_count != 1) {
      do {
        *(long *)( (long)dest_ptr + byte_offset) = *(long *)(src_ptr + byte_offset) + offset_a;
        *(long *)( (long)dest_ptr + byte_offset + 8) = *(long *)(src_ptr + byte_offset + 8) + offset_b;
        byte_offset += 0x10;
      } while (byte_offset != (long)((element_count >> 1) * 0x10));
      
      if ((element_count & 1) != 0) {
        last_element_idx = element_count & 0xfffffffffffffffe;
      } else {
        result_struct._0_8_ = dest_ptr;
        result_struct._8_8_ = element_count;
        return result_struct;
      }
    }
    *(long *)((long)dest_ptr + last_element_idx * 8) = *(long *)(src_ptr + last_element_idx * 8) + 1;
    result_struct._0_8_ = dest_ptr;
    result_struct._8_8_ = element_count;
    return result_struct;
  }

  result_struct._0_8_ = dest_ptr;
  result_struct._8_8_ = element_count;
  return result_struct;
}
