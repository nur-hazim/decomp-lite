long FUN_0010114c(char *out_buf, unsigned long value, int mode, undefined8 param_4, undefined8 param_5, undefined8 *param_6)
{
  long length;
  unsigned int base;
  char *lookup_table;
  char buffer[32];
  long stack_canary;
  
  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  
  char table_hex[] = "0123456789abcdef"; //fixed I2
  char table_dec[] = "0123456789"; //fixed I2

  if (mode == 0x6f) {
    base = 8;
    lookup_table = table_hex;
  }
  else if (mode == 0x75) {
    base = 10;
    lookup_table = table_dec;
  }
  else if (mode == 0x78 || mode == 0x58) {
    base = 16;
    lookup_table = table_hex; //fixed I3
  }
  else {
    goto LAB_00101294; //fixed I3
  }

  char *ptr = &buffer[31];
  unsigned long temp_val = value;
  
  do {
    if (base == 10) {
      *ptr = (char)((temp_val % base) + '0'); //fixed I1, I4
    }
    else if (base == 16) {
      *ptr = lookup_table[temp_val & 0xf]; //fixed I1
    }
    else {
      *ptr = lookup_table[temp_val & 7]; //fixed I1
    }
    ptr--;
    temp_val /= base;
  } while (temp_val > 0); //fixed I4

  length = &buffer[31] - ptr; //fixed I4
  
  int i = 0;
  while (&buffer[31] - (ptr + i) < 32) { //fixed I1
    out_buf[i] = *(ptr + i); //fixed I1
    i++;
  }
  
  out_buf[length] = 0; //fixed I1

LAB_00101294:
  if (stack_canary == *(long *)(in_FS_OFFSET + 0x28)) { //fixed I6
    return length;
  }
  __stack_chk_fail(); //fixed I6
}
