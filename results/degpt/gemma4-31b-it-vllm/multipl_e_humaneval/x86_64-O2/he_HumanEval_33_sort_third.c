\*
undefined1 [16] partition_and_sort(long param_1, long param_2)
{
  void *primary_buffer;
  long *secondary_buffer;
  undefined1 result_struct [16];
  long primary_idx, secondary_idx;
  ulong secondary_size, sort_idx;

  // Check if size is valid and allocate primary buffer
  if (data_size != 0 && (primary_buffer = malloc(data_size * 8)) != NULL) {
    // Calculate size for a secondary buffer (approx 1/3 of param_2)
    secondary_size = (data_size + 2U) / 3;
    secondary_buffer = malloc(secondary_size * 8);
    if (secondary_buffer != NULL) {
      primary_idx = 0;
      secondary_idx = 0;
      // Partition data from param_1 into primary and secondary buffers
      do {
        long current_val = *(long *)(input_data + primary_idx * 8);
        // Check if index lVar2 is within a specific range (modulo-like check)
        if ((ulong)(primary_idx * -0x5555555555555555) <= 0x5555555555555555) {
          *(long *)((long)primary_buffer + primary_idx * 8) = current_val;
          primary_idx++;
          if (primary_idx == data_size) goto LAB_0010120e;
          continue;
        }
        // Store remaining values in the secondary buffer
        secondary_buffer[secondary_idx++] = current_val;
        primary_idx++;
      } while (primary_idx != data_size);
LAB_0010120e:
      sort_idx = 1;
      // Perform Insertion Sort on the secondary buffer
      if (data_size + 2U > 5) {
        do {
          long sort_val = secondary_buffer[sort_idx];
          long insert_idx = sort_idx - 1;
          while (insert_idx >= 0 && secondary_buffer[insert_idx] > sort_val) {
            secondary_buffer[insert_idx + 1] = secondary_buffer[insert_idx];
            insert_idx--;
          }
          secondary_buffer[insert_idx + 1] = sort_val;
          sort_idx++;
        } while (sort_idx < secondary_size);
      }
      // Merge sorted secondary buffer back into the primary buffer
      primary_idx = 0;
      secondary_idx = 0;
      do {
        if ((ulong)(primary_idx * -0x5555555555555555) < 0x5555555555555556) {
          *(long *)((long)primary_buffer + primary_idx * 8) = secondary_buffer[secondary_idx++];
        }
        primary_idx++;
      } while (primary_idx != data_size);
      free(secondary_buffer); // Clean up temporary buffer
      goto LAB_0010115c;
    }
    // Handle secondary allocation failure
    free(primary_buffer);
    primary_buffer = NULL;
    data_size = 0;
  } else {
    // Handle primary allocation failure or invalid size
    primary_buffer = NULL;
    data_size = 0;
  }
LAB_0010115c:
  // Return a structure containing the pointer and the size
  result_struct._0_8_ = primary_buffer;
  result_struct._8_8_ = data_size;
  return result_struct;
}
*\ 
 

undefined1 [16] partition_and_sort(long input_data, long data_size)
{
  void *primary_buffer;
  long *secondary_buffer;
  undefined1 result_struct [16];
  long primary_idx, secondary_idx;
  ulong secondary_size, sort_idx;

  if (data_size != 0 && (primary_buffer = malloc(data_size * 8)) != NULL) {
    secondary_size = (data_size + 2U) / 3;
    secondary_buffer = malloc(secondary_size * 8);
    if (secondary_buffer != NULL) {
      primary_idx = 0;
      secondary_idx = 0;
      do {
        long current_val = *(long *)(input_data + primary_idx * 8);
        if ((ulong)(primary_idx * -0x5555555555555555) <= 0x5555555555555555) {
          *(long *)((long)primary_buffer + primary_idx * 8) = current_val;
          primary_idx++;
          if (primary_idx == data_size) goto LAB_0010120e;
          continue;
        }
        secondary_buffer[secondary_idx++] = current_val;
        primary_idx++;
      } while (primary_idx != data_size);
LAB_0010120e:
      sort_idx = 1;
      if (data_size + 2U > 5) {
        do {
          long sort_val = secondary_buffer[sort_idx];
          long insert_idx = sort_idx - 1;
          while (insert_idx >= 0 && secondary_buffer[insert_idx] > sort_val) {
            secondary_buffer[insert_idx + 1] = secondary_buffer[insert_idx];
            insert_idx--;
          }
          secondary_buffer[insert_idx + 1] = sort_val;
          sort_idx++;
        } while (sort_idx < secondary_size);
      }
      primary_idx = 0;
      secondary_idx = 0;
      do {
        if ((ulong)(primary_idx * -0x5555555555555555) < 0x5555555555555556) {
          *(long *)((long)primary_buffer + primary_idx * 8) = secondary_buffer[secondary_idx++];
        }
        primary_idx++;
      } while (primary_idx != data_size);
      free(secondary_buffer);
      goto LAB_0010115c;
    }
    free(primary_buffer);
    primary_buffer = NULL;
    data_size = 0;
  } else {
    primary_buffer = NULL;
    data_size = 0;
  }
LAB_0010115c:
  result_struct._0_8_ = primary_buffer;
  result_struct._8_8_ = data_size;
  return result_struct;
}
