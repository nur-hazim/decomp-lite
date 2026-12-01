char* _json_string(char* p, const char* s) {
  *p++ = '"';
  while (1) {
    char c = *s;
    if (c == '\0') {
      *p++ = '"';
      *p++ = ' ';
      return p;
    }
    if (c == '"') {
      *p++ = '\\';
      *p++ = '"';
    } else if (c == '\\') {
      *p++ = '\\';
      *p++ = '\\';
    } else {
      *p++ = c;
    }
    s++;
  }
}
