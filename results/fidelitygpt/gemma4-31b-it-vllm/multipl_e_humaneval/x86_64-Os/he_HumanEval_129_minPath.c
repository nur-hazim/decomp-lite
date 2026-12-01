void process_data(long data_ptr, int size, long count)
{
  long min_val;
  int current_idx;
  int offset_val;
  void *result_buffer;
  int check_val;
  long offset_ptr;
  unsigned long i;
  long stack_canary;
  int offsets[8];
  
  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  min_val = 0;
  do {
    current_idx = (int)min_val;
    if (size <= current_idx) {
      int search_idx = -1; //fixed
      int current_offset = -1;
      
      min_val = -1;
      offsets[0] = -1;
      offsets[1] = 1;
      offsets[2] = 0;
      offsets[3] = 0;
      offsets[4] = 0;
      offsets[5] = 0;
      offsets[6] = -1;
      offsets[7] = 1;
      
      for (offset_ptr = 0; offset_ptr < 16; offset_ptr += 4) { //fixed
        int target_idx = current_offset + offsets[offset_ptr / 4]; //fixed
        if (target_idx > -1 && target_idx < size) {
          int target_offset = offsets[(offset_ptr / 4) + 2] + search_idx; //fixed
          if (target_offset > -1 && target_offset < size) {
            long val = ((long *)((long *)data_ptr)[target_idx])[target_offset]; //fixed
            if (min_val == -1 || val < min_val) {
              min_val = val;
            }
          }
        }
      }
      
      result_buffer = malloc(count * 8);
      if (result_buffer != NULL) {
        for (i = 0; i < (unsigned long)count; i++) {
          long value_to_set = ((i & 1) != 0) ? min_val : 1; //fixed
          ((long *)result_buffer)[i] = value_to_set; //fixed
        }
      }
      
      if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
        __stack_chk_fail(); //fixed
      }
      return;
    }
    
    offset_ptr = 0;
    do {
      if (((long *)((long *)data_ptr)[min_val])[offset_ptr] == 1) { //fixed
        int search_idx = (int)offset_ptr; //fixed
        // Jump to the logic handled by the if (size <= current_idx) block
        // Reconstructed as a logical flow for readability
        goto LAB_0010118d; 
      }
      offset_ptr++;
    } while ((int)offset_ptr < size);
    min_val++;
  } while (true);
}
