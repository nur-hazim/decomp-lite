void append_char(undefined1 char_to_append, long buffer_ptr, int *current_index)
{
  // Check if the current index/count is less than the maximum limit of 100
  if (*current_index < 100) {
    // Increment the index and store the character/byte at the calculated memory address
    *(undefined1 *)(buffer_ptr + (++*current_index)) = char_to_append;
  }
}
