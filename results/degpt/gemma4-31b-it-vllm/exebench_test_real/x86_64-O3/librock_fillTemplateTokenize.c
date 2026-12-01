char * parse_buffer_content(void *base_ptr, int offset, int *length_out)
{
  void *found_ptr;
  // Calculate the starting address of the buffer to search
  void *search_ptr = (void *)((long)base_ptr + (long)offset);
  int current_len = *length_out;

  // Search for the '@' character (0x40) within the specified length
  found_ptr = memchr(search_ptr, 0x40, (long)current_len);
  if (found_ptr != (void *)0x0) {
    if (found_ptr <= search_ptr) {
      // Check if the sequence does NOT start with "//"
      if (((current_len < 2) || (*(char *)((long)search_ptr + 1) != '/')) ||
          (*(char *)((long)search_ptr + 2) != '/')) {
        
        // Search for the next '@' character starting from the second byte
        search_ptr = memchr((void *)((long)search_ptr + 1), 0x40, (long)(current_len - 1));
        if (search_ptr != (void *)0x0) {
          // Calculate offset from the original start position to the found '@'
          *length_out = ((int)search_ptr + 1) - (int)((void *)((long)base_ptr + (long)offset));
          return "3-parameter";
        }
        return "2-Error-non-closing";
      } else {
        // Sequence starts with "//", search for a newline character (10)
        found_ptr = memchr(search_ptr, 10, (long)current_len);
        if (found_ptr != (void *)0x0) {
          int len = (int)found_ptr - (int)search_ptr;
          // Adjust length if the buffer starts at the beginning or follows a newline
          if ((base_ptr == search_ptr) || (*(char *)((long)search_ptr - 1) == '\n')) {
            len++;
          }
          *length_out = len;
        }
        return "1-comment";
      }
    }
    // Calculate distance from start to the first '@' found
    *length_out = (int)found_ptr - (int)search_ptr;
  }
  // No '@' found or conditions not met
  return "0-body";
}
