char* _ulong_to_string(unsigned long value, char* buffer,
                       unsigned long* length) {
  char* ptr;
  char digit;
  buffer += 64;
  *buffer = '\0';
  ptr = buffer;
  do {
    digit = (char)(value % 10);
    ptr--;
    *ptr = '0' + digit;
    value /= 10;
  } while (value > 0);
  *length = buffer - ptr;
  return ptr;
}
