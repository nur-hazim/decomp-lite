char * parse_buffer_segment(void *buffer, int offset, int *length)
{
  // Calculate the starting address of the buffer segment
  void *segment_start = (void *)((long)buffer + (long)offset);
  void *found_ptr;
  char *status_label = "0-body";

  // Search for the '@' character (0x40) within the specified length
  found_ptr = memchr(segment_start, 0x40, (long)*length);
  if (found_ptr != (void *)0x0) {
    // Case 1: '@' found after the start of the segment
    if (segment_start < found_ptr) {
      *length = (int)found_ptr - (int)segment_start;
    }
    // Case 2: Check if the segment starts with "//" (comment indicator)
    else if (((*length < 2) || (*(char *)((long)segment_start + 1) != '/')) ||
            (*(char *)((long)segment_start + 2) != '/')) {
      
      // Search for a subsequent '@' character
      segment_start = memchr((void *)((long)segment_start + 1), 0x40, (long)(*length - 1));
      status_label = "2-Error-non-closing";
      if (segment_start != (void *)0x0) {
        // Update length to the position of the found '@'
        *length = ((int)segment_start + 1) - (int)((long)buffer + (long)offset);
        status_label = "3-parameter";
      }
    }
    // Case 3: Segment starts with "//", treat as a comment
    else {
      // Search for the newline character (10) to find the end of the comment
      found_ptr = memchr(segment_start, 10, (long)*length);
      status_label = "1-comment";
      if (found_ptr != (void *)0x0) {
        // Adjust length based on whether the comment is at the start of the buffer
        if ((buffer == segment_start) || (*(char *)((long)segment_start - 1) == '\n')) {
          *length = (int)found_ptr - (int)segment_start + 1;
        }
        else {
          *length = (int)found_ptr - (int)segment_start;
        }
      }
    }
  }
  return status_label;
}
