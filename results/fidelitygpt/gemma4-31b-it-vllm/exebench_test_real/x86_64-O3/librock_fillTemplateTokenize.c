char *parse_content(char *buffer, int offset, int *length)
{
  int len;
  int start_pos;
  void *found_ptr;
  char *current_ptr;
  char *result;

  len = *length;
  current_ptr = buffer + offset;
  found_ptr = memchr(current_ptr, '@', (size_t)len);
  if (found_ptr != NULL) {
    start_pos = (int)current_ptr;
    if (found_ptr <= current_ptr) {
      if ((len < 2 || current_ptr[1] != '/') || current_ptr[2] != '/') {
        found_ptr = memchr(current_ptr + 1, '@', (size_t)(len - 1));
        result = "2-Error-non-closing";
        if (found_ptr != NULL) {
          result = "3-parameter";
          *length = ((int)found_ptr + 1) - start_pos;
        }
      }
      else {
        found_ptr = memchr(current_ptr, '\n', (size_t)len);
        if (found_ptr != NULL) {
          int end_pos = (int)found_ptr - start_pos;
          if ((buffer == current_ptr) || current_ptr[-1] == '\n') {
            end_pos = end_pos + 1;
          }
          *length = end_pos;
        }
        result = "1-comment";
      }
      return result;
    }
    *length = (int)found_ptr - start_pos;
  }
  return "0-body";
} //fixed
