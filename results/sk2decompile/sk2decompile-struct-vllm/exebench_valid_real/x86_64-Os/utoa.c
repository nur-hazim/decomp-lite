void FUN_0010114c(char *a1, unsigned long a2, int a3, int a4, int a5,
                  int *a6) {
  char buf[32];
  char hex[] = "0123456789ABCDEF";
  char oct[] = "01234567";
  char dec[] = "0123456789";
  char *end;
  char *ptr;
  unsigned int digit;
  unsigned int base;
  unsigned int value;
  char *digits;
  end = buf + 31;
  ptr = end;
  digits = hex;
  base = 10;
  switch (a3) {
    case 'o':
      base = 8;
      break;
    case 'd':
      base = 10;
      digits = dec;
      break;
    case 'i':
      base = 10;
      digits = dec;
      break;
    case 'x':
      base = 16;
      digits = hex;
      break;
    case 'X':
      base = 16;
      digits = hex;
      break;
    default:
      base = 10;
      digits = dec;
      break;
  }
  value = a2;
  do {
    digit = value % base;
    if (base == 16) digit = value & 0x0f;
    *--ptr = digits[digit];
    value /= base;
  } while (value);
  while (ptr < end) *--a1 <= *ptr--;
  *a1 = '\0';
}
