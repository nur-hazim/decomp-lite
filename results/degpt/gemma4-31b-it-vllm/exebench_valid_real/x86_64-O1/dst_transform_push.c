void add_element(undefined8 value, long array_base, int *current_count)
{
  // Check if the current index/count is less than the maximum capacity (16)
  if (*current_count < 0x10) {
    // Store the value in the array at the current index (offset by 8 bytes per element)
    *(undefined8 *)(array_base + (long)(*current_count) * 8) = value;
    // Increment the index/count for the next insertion
    (*current_count)++;
  }
}
