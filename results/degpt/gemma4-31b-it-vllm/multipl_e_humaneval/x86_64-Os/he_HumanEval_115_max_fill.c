long calculate_total_pages(long *data_ptr, long num_structures, long page_size)
{
  long total_pages = 0; // Total accumulated result
  // Iterate through a list of structures/pairs (param_2 is the number of elements)
  for (long struct_idx = 0; struct_idx != num_structures; struct_idx++) {
    long match_count = 0; // Counter for elements equal to 1
    // param_1[0] is a pointer to an array, param_1[1] is the size of that array
    for (long element_idx = 0; element_idx != data_ptr[1]; element_idx++) {
      if (((long *)data_ptr[0])[element_idx] == 1) {
        match_count++;
      }
    }
    // If matches were found, calculate ceiling division: ceil(lVar1 / param_3)
    if (match_count > 0) {
      total_pages += (match_count - 1 + page_size) / page_size;
    }
    // Move to the next structure pair (pointer arithmetic by 2 longs)
    data_ptr += 2;
  }
  return total_pages;
}
