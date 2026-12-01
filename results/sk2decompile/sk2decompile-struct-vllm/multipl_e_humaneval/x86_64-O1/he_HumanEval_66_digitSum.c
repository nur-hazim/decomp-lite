unsigned long FUN_001010f9(unsigned char *a1) {
  unsigned long result = 0;
  int c;
  if (a1) {
    while ((c = *a1++)) {
      if (c >= 'a' && c <= 'z') {
        result += c;
      }
    }
  }
  return result;
}
