long FUN_0010118e(char *out_buf, uint value, int base)
{
  long length;
  long stack_canary;
  uint remaining_value;
  uint digit_base;
  char *ptr;
  char *dest;
  char *lookup_table;
  char buffer[16];
  
  stack_canary = __stack_chk_guard; //fixed
  ptr = buffer; //fixed
  
  // Hex lookup tables represented as integers in decompiled code
  char hex_lower[] = "0123456789abcdef"; //fixed
  char hex_upper[] = "0123456789ABCDEF"; //fixed
  
  remaining_value = value; //fixed
  
  switch(base) {
  case 0x58: // 'X'
    digit_base = 16;
    lookup_table = hex_upper; //fixed
    break;
  case 0x78: // 'x'
    digit_base = 16;
    lookup_table = hex_lower; //fixed
    break;
  case 100: // 'd'
  case 0x69: // 'i'
  case 0x75: // 'u'
    digit_base = 10;
    break;
  case 0x6f: // 'o'
    digit_base = 8;
    break;
  default:
    length = -1;
    goto LAB_0010141d;
  }

  do {
    if (digit_base == 16) {
      *ptr = lookup_table[remaining_value & 0xf]; //fixed
      ptr--;
    }
    else if (digit_base == 8) {
      *ptr = (remaining_value & 7) + '0'; //fixed
      ptr--;
    }
    else if (digit_base == 10) {
      *ptr = (remaining_value % 10) + '0'; //fixed
      ptr--;
    }
    remaining_value = remaining_value / digit_base;
  } while (remaining_value != 0);

  dest = out_buf; //fixed
  while (ptr < buffer + 16) {
    *dest = *ptr;
    dest++;
    ptr++;
  }
  *dest = '\0';
  length = (long)dest - (long)out_buf;

LAB_0010141d:
  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail(); //fixed
  }
  return length;
} //fixed
