char* _ulong_to_string(unsigned long value, char* buffer,
                       unsigned long* length) {
  char* end;
  unsigned long lvalue;
  end = buffer + 64;
  *end = '\0';
  lvalue = value;
  char* p = end;
  do {
    unsigned long ltmp = lvalue / 10;
    *--p = '0' + (char)(lvalue - ltmp * 10);
    lvalue = ltmp;
  } while (lvalue != 0);
  *length = end - p;
  return p;
}
