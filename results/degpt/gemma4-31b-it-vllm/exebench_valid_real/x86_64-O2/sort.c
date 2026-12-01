void insertion_sort_array(long base_address, uint start_index)
{
  // Calculate starting address based on offset param_2
  int *current_ptr = (int *)(base_address + (long)start_index * 4);
  uint loop_index = start_index;

  // Iterate through the array until index 8
  while (loop_index <= 8) {
    int target_value = current_ptr[1]; // Store the next element value
    int *insert_pos_ptr = current_ptr + 1;

    // Perform a shift/insertion sort operation if current index is less than loop counter
    if (start_index < loop_index) {
      int *scan_ptr = current_ptr;
      uint scan_index = loop_index;
      do {
        insert_pos_ptr = scan_ptr;
        // Check if current element is smaller or equal to the target value
        if (*insert_pos_ptr <= target_value) {
          insert_pos_ptr = (int *)(base_address + (long)(scan_index + 1) * 4);
          break;
        }
        scan_index--;
        // Shift elements or pack values into 64-bit slots
        *(ulong *)insert_pos_ptr = ((ulong)target_value << 32) | (uint)*insert_pos_ptr;
        scan_ptr = insert_pos_ptr - 1;
      } while (start_index != scan_index);
    }

    // Place the target value into the determined position
    *insert_pos_ptr = target_value;
    loop_index++;
    current_ptr++;
  }
}
