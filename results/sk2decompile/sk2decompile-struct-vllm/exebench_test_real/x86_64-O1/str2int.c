int FUN_001010f9(char *str, int *val) {
  *val = 0;
  while (*str) {
    if (*str < '0' || *str > '9') return 1;
    *val *= 10;
    *val += *str - '0';
    str++;
  }
  return 0;
}
