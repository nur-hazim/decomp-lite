char *convert_to_base(uint value, char *out_buf, uint base)
{
  char temp_buf[33];
  long stack_canary;
  char *ptr;
  int is_negative;
  ulong u_value;
  uint remaining;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  
  for (int i = 0; i < 33; i++) {
    temp_buf[i] = '\0';
  }

  if (base - 2 < 0x23) {
    is_negative = (base == 10) && (value & 0x80000000);
    if (is_negative) {
      value = -value;
    }

    ptr = temp_buf;
    u_value = (ulong)value;
    do {
      *ptr = "0123456789abcdefghijklmnopqrstuvwxyz"[u_value % base]; //fixed
      ptr++;
      remaining = (uint)u_value;
      u_value = u_value / base;
    } while (base <= remaining);

    if (is_negative) {
      *ptr = '-';
      ptr++; //fixed
    }

    char *dest = out_buf;
    while (ptr > temp_buf) {
      ptr--;
      *dest = *ptr;
      dest++;
    }
    *dest = '\0'; //fixed
  }
  else {
    *out_buf = '\0';
  }

  if (stack_canary == *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    return out_buf;
  }
  
  __stack_chk_fail(); //fixed
}
