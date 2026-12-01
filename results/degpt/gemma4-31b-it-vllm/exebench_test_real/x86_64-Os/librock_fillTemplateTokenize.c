char * parse_buffer_content(void *base_ptr, int offset, int *length_ptr)
{
  void *found_ptr;
  // Calculate the starting address of the buffer to search
  void *search_ptr = (void *)((long)base_ptr + (long)offset);
  int current_len = *length_ptr;

  // Search for the '@' character (0x40) within the specified length
  found_ptr = memchr(search_ptr, 0x40, (long)current_len);
  if (found_ptr != (void *)0x0) {
    if (found_ptr <= search_ptr) {
      // Check if the buffer starts with "//" indicating a comment
      if (((1 < current_len) && (*(char *)((long)search_ptr + 1) == '/')) &&
          (*(char *)((long)search_ptr + 2) == '/')) {
        
        // Search for a newline character (10) to find the end of the comment
        found_ptr = memchr(search_ptr, 10, (long)current_len);
        if (found_ptr != (void *)0x0) {
          int comment_len = (int)found_ptr - (int)search_ptr;
          // Adjust length if the buffer is at the start or follows a newline
          if ((base_ptr == search_ptr) || (*(char *)((long)search_ptr - 1) == '\n')) {
            comment_len++;
          }
          *length_ptr = comment_len;
        }
        return "1-comment";
      }
      
      // Search for a second '@' character to identify a parameter block
      search_ptr = memchr((void *)((long)search_ptr + 1), 0x40, (long)(current_len - 1));
      if (search_ptr == (void *)0x0) {
        return "2-Error-non-closing";
      }
      
      // Calculate the length from the start to the closing '@'
      *length_ptr = ((int)search_ptr + 1) - (int)((void *)((long)base_ptr + (long)offset));
      return "3-parameter";
    }
    // Calculate length from start to the first '@' found
    *length_ptr = (int)found_ptr - (int)search_ptr;
  }
  // No special markers found, treat as body text
  return "0-body";
}
