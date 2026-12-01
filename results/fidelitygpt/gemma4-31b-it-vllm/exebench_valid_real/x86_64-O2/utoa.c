ulong convert_number_to_string(char *dest, uint value, int base)
{
  ulong length;
  char *ptr;
  char *end_ptr;
  int size;
  uint64_t *lookup_table;
  long stack_canary;
  char buffer[16];
  
  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  
  // Initialize lookup tables for different bases
  // _DAT_00102090 and others are likely hex/base-N digit strings
  uint64_t hex_digits_low = _DAT_00102090; //fixed
  uint64_t hex_digits_high = _UNK_00102098; //fixed
  uint64_t base64_low = _DAT_001020a0; //fixed
  uint64_t base64_high = _UNK_001020a8; //fixed

  switch(base) {
  case 0x58: // Base 88 or similar
    size = 16;
    lookup_table = &base64_low;
    length = 16;
    break;
  case 100: // Base 10
  case 0x69:
  case 0x75:
    ptr = buffer + 15;
    do {
      *ptr-- = (char)(value % 10) + '0'; //fixed
    } while (value >= 10); //fixed
    value /= 10;
    goto COPY_TO_DEST;
  case 0x6f: // Base 15
    size = 8;
    length = 8;
    break;
  case 0x78: // Base 120 or Hex
    size = 16;
    length = 16;
    lookup_table = &hex_digits_low; //fixed
    break;
  default:
    return 0xffffffff; //fixed
  }

  ptr = buffer + 15;
  end_ptr = &buffer[15];
  
  if (size == 16) {
    do {
      *ptr-- = (char)lookup_table[value & 0xf]; //fixed
      value >>= 4;
    } while (value != 0); //fixed
  } else {
    do {
      *ptr-- = (char)(value % length) + '0'; //fixed
      value /= length;
    } while (value != 0); //fixed
  }

COPY_TO_DEST:
  if (end_ptr + 1 < buffer + 16) {
    length = (ulong)(buffer + 16 - (end_ptr + 1)); //fixed
    memcpy(dest, end_ptr + 1, length); //fixed
    dest += length; //fixed
  } else {
    length = 0; //fixed
  }
  *dest = '\0';

  if (stack_canary == *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    return length; //fixed
  }
  __stack_chk_fail(); //fixed
}
