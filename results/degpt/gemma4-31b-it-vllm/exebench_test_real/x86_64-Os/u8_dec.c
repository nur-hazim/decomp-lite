void rewind_utf8_index(long buffer, int *index_ptr)
{
  // Decrement the index pointer and store the current value
  int current_pos = --(*index_ptr);

  // Check if the current byte and the two preceding bytes are UTF-8 continuation bytes (0x80-0xBF)
  if (((*(char *)(buffer + current_pos) & 0xc0) == 0x80) &&
      (*index_ptr = current_pos - 1, (*(char *)(buffer + *index_ptr) & 0xc0) == 0x80) &&
      (*index_ptr = current_pos - 2, (*(char *)(buffer + *index_ptr) & 0xc0) == 0x80)) {
    
    // If three continuation bytes are found, move the index back to the start of the 4-byte sequence
    *index_ptr = current_pos - 3;
  }
}
