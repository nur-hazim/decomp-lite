char* _parse_int(char* str, int* value) {
  int sign = 1;
  if (*str == '-') {
    sign = -1;
    str++;
  }
  *value = sign;
  return str;
}
