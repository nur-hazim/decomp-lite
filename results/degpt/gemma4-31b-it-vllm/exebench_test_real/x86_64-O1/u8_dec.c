void handle_utf8_continuation(long buffer, int *index_ptr)
{
  // Decrement the current index/pointer and store the value
  int current_pos = --(*index_ptr);

  // Check if the current byte and the previous byte both have the 0x80 bit set (UTF-8 continuation bytes)
  if (((*(char *)(buffer + current_pos) & 0xc0U) == 0x80) &&
      ((*(char *)(buffer + --(*index_ptr)) & 0xc0U) == 0x80)) {
    
    // Check for a third consecutive continuation byte
    int prev_pos = --(*index_ptr);
    if (((*(char *)(buffer + prev_pos) & 0xc0U) == 0x80)) {
      // If three continuation bytes are found, move the index back one further
      *index_ptr = prev_pos - 1;
    }
  }
}
