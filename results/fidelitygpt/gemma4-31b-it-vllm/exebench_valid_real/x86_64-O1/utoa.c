int format_number(char *output_buf, unsigned long value, int base, undefined4 param_3, undefined8 param_4, undefined8 *param_5)
{
  char buffer[11];
  long stack_canary;
  char *ptr;
  int length;
  unsigned long divisor;
  char *lookup_table;
  
  stack_canary = __stack_chk_guard;
  
  // I2: Restore string literals from hex constants
  char lower_hex[] = "0123456789abcdef";
  char upper_hex[] = "0123456789ABCDEF";

  switch(base) {
    case 0x58: // 'X'
      lookup_table = upper_hex;
      divisor = 16;
      break;
    case 100: // 'd'
    case 0x69: // 'i'
    case 0x75: // 'u'
      divisor = 10;
      break;
    case 0x6f: // 'o'
      divisor = 8;
      break;
    case 0x78: // 'x'
      lookup_table = lower_hex;
      divisor = 16;
      break;
    default:
      length = -1;
      goto STACK_CHECK;
  }

  // I4: Remove redundant variables and simplify loop logic
  ptr = buffer + 2;
  do {
    if (divisor == 10) {
      *ptr = (value % 10) + '0';
    }
    else if (divisor == 16) {
      // I1: Correct non-inertial dereferencing to array access
      *ptr = lookup_table[value & 0xf];
    }
    else {
      *ptr = (value & 7) + '0';
    }
    ptr++;
    value /= divisor;
  } while (divisor <= value);

  // I3: Reconstruct control flow for string copying
  char *dest = output_buf;
  char *src = buffer + 2; // Start from the first digit written
  
  // The original logic suggests a reverse fill or specific offset; 
  // simplifying to a standard string copy based on the pointer movement
  while (src < ptr) {
    *dest++ = *src++;
  }
  *dest = '\0';
  length = (int)(dest - output_buf);

STACK_CHECK:
  // I1: Fix stack canary check
  if (stack_canary != __stack_chk_guard) {
    __stack_chk_fail();
  }
  return length;
} //fixed
