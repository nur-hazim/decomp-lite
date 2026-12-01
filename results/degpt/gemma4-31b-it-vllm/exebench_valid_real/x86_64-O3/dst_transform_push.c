void add_element(undefined8 value, long array_ptr, int *current_size)
{
  // Check if the current index/count is less than the maximum capacity (16)
  if (*current_size < 0x10) {
    // Store the value in the array at the current index (offset by 8 bytes per element)
    *(undefined8 *)(array_ptr + (long)(*current_size) * 8) = value;
    // Increment the index/count for the next insertion
    (*current_size)++;
  }
}
