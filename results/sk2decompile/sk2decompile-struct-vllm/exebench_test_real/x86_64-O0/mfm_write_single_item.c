char* _json_add_string(char* ptr, const char* str) {
  char* p;
  const char* s;
  *ptr++ = '"';
  for (s = str; *s != '\0'; s++) {
    if (*s == '"') {
      *ptr++ = '\\';
      *ptr++ = '"';
    } else if (*s == '\\') {
      *ptr++ = '\\';
      *ptr++ = '\\';
    } else {
      *ptr++ = *s;
    }
  }
  *ptr++ = '"';
  *ptr++ = ' ';
  return ptr;
}
