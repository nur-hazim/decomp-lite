unsigned long FUN_00101100(unsigned char *a1) {
  unsigned long result = 0;
  unsigned char c;
  if (a1 == NULL) return 0;
  while ((c = *a1++) != 0) {
    switch (c) {
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3c:
      case 0x3d:
      case 0x3e:
      case 0x3f:
      case 0x40:
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
        result++;
        break;
    }
  }
  return result;
}
