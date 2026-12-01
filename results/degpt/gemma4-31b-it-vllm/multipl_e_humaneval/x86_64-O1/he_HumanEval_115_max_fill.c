long calculate_total_pages(long *entries_ptr, long num_entries, long page_size)
{
  long total_pages = 0; // Accumulator for the final result
  long *entries_end = entries_ptr + num_entries * 2; // Calculate end pointer based on number of entries (2 longs per entry)

  if (num_entries != 0) {
    do {
      long *data_ptr = (long *)*entries_ptr; // Get pointer to the data array for current entry
      long element_count = entries_ptr[1];        // Get the number of elements in the current array
      
      if (element_count != 0) {
        long match_count = 0;               // Counter for elements equal to 1
        long *data_end = data_ptr + element_count; // Calculate end pointer for the data array
        
        do {
          match_count += (*data_ptr == 1);    // Increment if current element is 1
          data_ptr++;
        } while (data_ptr != data_end);
        
        if (match_count > 0) {
          // Calculate ceiling of (lVar3 / param_3) and add to total
          total_pages += (match_count - 1 + page_size) / page_size;
        }
      }
      entries_ptr += 2; // Move to the next entry (pointer, count pair)
    } while (entries_ptr != entries_end);
  }
  return total_pages;
}
