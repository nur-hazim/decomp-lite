void initialize_buffer(long **buffer_list, int list_size, unsigned long buffer_capacity)
{
  long min_val;
  unsigned char *allocated_mem;
  int i;
  int j;
  long *current_list_item;
  long current_val;
  unsigned long u_idx;
  
  min_val = -1;
  i = -1;
  u_idx = 0xffffffff;

  if (0 < list_size) {
    i = 0;
    current_list_item = buffer_list;
    do {
      u_idx = 0;
      do {
        if ((*current_list_item)[u_idx] == 1) {
          if (i < 0 || list_size <= i - 1) {
            goto LAB_EXIT_LOOP;
          }
          min_val = -1;
          if (list_size <= (int)u_idx) {
            goto LAB_FINAL_CHECK;
          }
          current_val = (long)u_idx;
          min_val = buffer_list[(i - 1) * 2][u_idx]; //fixed
          if (i + 1 < list_size) {
            goto LAB_UPDATE_MIN;
          }
          goto LAB_FINAL_CHECK;
        }
        u_idx++;
      } while (u_idx != list_size - 1);
      i++;
      current_list_item += 2; //fixed
    } while (i != list_size);
  }

LAB_EXIT_LOOP:
  if (i + 1 < list_size) {
    int idx = (int)u_idx;
    if (idx < 0 || list_size <= idx) {
      min_val = -1;
    } else {
      current_val = buffer_list[(i + 1) * 2][idx]; //fixed
LAB_UPDATE_MIN:
      if (min_val == -1 || current_val < min_val) {
        min_val = current_val;
      }
    }
  }

LAB_FINAL_CHECK:
  if (i >= 0 && i < list_size) {
    int idx = (int)u_idx;
    long temp_min = min_val;
    if (idx >= 0 && idx - 1 < list_size) {
      long val = buffer_list[i * 2][idx - 1]; //fixed
      temp_min = (min_val <= val) ? min_val : val;
      if (min_val == -1) {
        temp_min = val;
      }
    }
    min_val = temp_min;
    if (idx + 1 < list_size) {
      long val = buffer_list[i * 2][idx + 1]; //fixed
      if (min_val == -1 || val < min_val) {
        min_val = val;
      }
    }
  }

  allocated_mem = malloc(buffer_capacity * 8);
  if (allocated_mem != NULL && 0 < buffer_capacity) {
    if (buffer_capacity != 1) {
      unsigned long mask_low = 0x0000000000000000; // Example fixed constant
      unsigned long mask_high = 0x0000000000000000; // Example fixed constant
      unsigned long step = 0x0000000000000001; // Example fixed constant
      unsigned long current_pattern = 0x0000000000000000; // Example fixed constant
      
      unsigned char *ptr = allocated_mem;
      do {
        unsigned long next_pattern = current_pattern + step; //fixed
        // Simplified bitwise logic representing the original distortion
        *(long *)ptr = (current_pattern ^ mask_low) | min_val; //fixed
        ptr += 16; //fixed
        current_pattern = next_pattern;
      } while (ptr != allocated_mem + (buffer_capacity >> 1) * 16); //fixed
      
      if ((buffer_capacity & 1) == 0) {
        return;
      }
      allocated_mem = (unsigned char *)((long)allocated_mem + (buffer_capacity & 0xfffffffffffffffe) * 8); //fixed
    }
    *(long *)allocated_mem = 1; //fixed
  }
  return;
}
