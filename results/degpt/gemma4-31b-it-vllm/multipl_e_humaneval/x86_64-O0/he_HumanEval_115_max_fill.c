long calculate_total_blocks(long entries_base, ulong num_entries, long block_size)
{
  long total = 0;
  // Iterate through the array of entries (each entry is 0x10 bytes)
  for (ulong i = 0; i < num_entries; i++) {
    // Calculate the address of the current entry
    long *entry = (long *)(entries_base + i * 0x10);
    long count = 0;
    // entry[0] contains the pointer to the list, entry[1] contains the list length
    long *list = (long *)entry[0];
    
    // Count occurrences of the value 1 in the current list
    for (ulong j = 0; j < (ulong)entry[1]; j++) {
      if (list[j] == 1) {
        count++;
      }
    }
    
    // If matches were found, calculate required blocks/pages using ceiling division
    if (count > 0) {
      total += (block_size + count - 1) / block_size;
    }
  }
  return total;
}
