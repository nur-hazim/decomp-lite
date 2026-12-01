ulong format_number(char *dest, uint value, int format_type)
{
  char buffer[9];
  long stack_canary;
  char *ptr;
  ulong length;
  const char *lookup_table;

  stack_canary = __stack_chk_guard;
  
  // The following assignments represent the initialization of lookup tables for hex/octal conversion
  // _DAT_00102090 etc. are likely "0123456789" and "0123456789abcdef"
  
  switch(format_type) {
  case 0x58: // 'X'
    lookup_table = "0123456789ABCDEF";
    goto LAB_HEX;
  case 100:  // 'd'
  case 0x69: // 'i'
  case 0x75: // 'u'
    ptr = buffer;
    do {
      *ptr++ = (char)(value % 10) + '0';
      value /= 10;
    } while (value > 9);
    break;
  case 0x6f: // 'o'
    ptr = buffer;
    do {
      *ptr++ = (char)(value & 7) + '0';
      value >>= 3;
    } while (value > 7);
    break;
  case 0x78: // 'x'
LAB_HEX:
    lookup_table = (format_type == 0x58) ? "0123456789ABCDEF" : "0123456789abcdef";
    ptr = buffer;
    do {
      *ptr++ = lookup_table[value & 0xf];
      value >>= 4;
    } while (value > 0xf);
    break;
  default:
    return 0xffffffff;
  }

  length = ptr - buffer;
  // The original code fills the buffer backwards or handles it as a stack; 
  // based on the memcpy logic, it reverses the string to the destination
  for (ulong i = 0; i < length; i++) {
    dest[i] = buffer[length - 1 - i];
  }
  dest[length] = '\0';

  if (stack_canary != __stack_chk_guard) {
    __stack_chk_fail();
  }
  return length; //fixed
}
