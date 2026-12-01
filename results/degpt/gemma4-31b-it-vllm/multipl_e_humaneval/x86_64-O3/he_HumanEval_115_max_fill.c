long count_weighted_matches(long *element_list, long element_count, long weight_divisor)
{
  long weighted_total = 0;
  // Calculate the end address based on the number of elements (each element is 2 longs)
  long *list_end = element_list + element_count * 2;

  // Return 0 immediately if the input count is zero
  if (element_count == 0) {
    return 0;
  }

  do {
    // Extract size and data pointer from the current element pair
    long data_size = element_list[1];
    int *data_ptr = (int *)*element_list;
    long matches_found = 0;

    if (data_size != 0) {
      // Handle small data sets (size < 2)
      if (data_size < 2) {
        if (*(long *)data_ptr == 1) matches_found++;
        if (data_size > 1 && *(long *)(data_ptr + 2) == 1) matches_found++;
      } else {
        // Process data in chunks of 4 integers to optimize loop
        int *current_data_ptr = data_ptr;
        long chunk_count = data_size >> 1;
        for (long chunk_index = 0; chunk_index < chunk_count; chunk_index++) {
          if (*current_data_ptr == _DAT_00102000) matches_found++;
          if (*(current_data_ptr + 1) == _UNK_00102004) matches_found++;
          if (*(current_data_ptr + 2) == _UNK_00102008) matches_found++;
          if (*(current_data_ptr + 3) == _UNK_0010200c) matches_found++;
          current_data_ptr += 4;
        }
        // Handle remaining element if size is odd
        if (data_size & 1) {
          if (*(long *)(data_ptr + (data_size & ~1L))) matches_found++;
        }
      }

      // If matches were found, calculate a weighted count based on param_3
      if (matches_found > 0) {
        weighted_total += (matches_found - 1 + weight_divisor) / weight_divisor;
      }
    }
    // Move to the next element pair
    element_list += 2;
  } while (element_list != list_end);

  return weighted_total;
}
