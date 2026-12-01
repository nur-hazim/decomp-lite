char* _json_add_string(char* ptr, const char* str) {
  char c;
  *ptr++ = '"';
  while ((c = *str) != '\0') {
    if (c == '"') {
      *ptr++ = '\\';
      *ptr++ = '"';
    } else if (c == '\\') {
      *ptr++ = '\\';
      *ptr++ = '\\';
    } else {
      *ptr++ = c;
    }
    str++;
  }
  *ptr++ = '"';
  *ptr++ = ' ';
  return ptr;
}
