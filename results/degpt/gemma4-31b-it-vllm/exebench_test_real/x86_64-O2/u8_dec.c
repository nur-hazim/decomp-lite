void find_utf8_start(long buffer, int *index_ptr)
{
  // Decrement the index pointer and store current position
  int current_pos = --(*index_ptr);

  // Check if current and previous bytes have the MSB set (UTF-8 continuation byte pattern 10xxxxxx)
  if (((*(char *)(buffer + current_pos) & 0xc0U) == 0x80) &&
      ((current_pos = --(*index_ptr), (*(char *)(buffer + current_pos) & 0xc0U) == 0x80)) {
    
    // Move further back to find the start of the multi-byte sequence
    int prev_pos = --(*index_ptr);
    int start_pos = prev_pos - 1;

    // If the byte is not a continuation byte, it is the lead byte; stop here
    if (((*(char *)(buffer + prev_pos) & 0xc0U) != 0x80)) {
      start_pos = prev_pos;
    }
    
    // Update the index pointer to the calculated start position
    *index_ptr = start_pos;
  }
}
