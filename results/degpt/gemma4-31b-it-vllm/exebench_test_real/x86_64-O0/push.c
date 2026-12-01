void append_byte(undefined1 value, long buffer_base, int *current_index)
{
  // Check if the current index/count is less than the maximum limit of 100
  if (*current_index < 100) {
    // Increment the index, calculate the target memory address using the base pointer, 
    // and store the input byte at that location
    *(undefined1 *)(++(*current_index) + buffer_base) = value;
  }
}
