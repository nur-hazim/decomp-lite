char *FUN_00101119(ulong value, char *out_buf, uint base)
{
  char temp_buf[40];
  long stack_canary;
  char *dst;
  char *src;
  uint u_val;
  ulong u_value;
  byte is_negative;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  memset(temp_buf, 0, sizeof(temp_buf)); //fixed

  if (base >= 2 && base <= 35) { //fixed
    is_negative = (base == 10) && ((value >> 0x1f) & 1); //fixed
    u_value = is_negative ? (ulong)(uint)-(int)value : (value & 0xffffffff); //fixed
    
    src = temp_buf; //fixed
    do {
      *src = "0123456789abcdefghijklmnopqrstuvwxyz"[u_value % base]; //fixed
      u_val = (uint)u_value; //fixed
      u_value = u_value / base; //fixed
      src++; //fixed
    } while (base <= u_val); //fixed

    if (is_negative) {
      *src = '-';
      src++; //fixed
    }

    src--; //fixed
    dst = out_buf; //fixed
    
    if (temp_buf <= src) {
      do {
        *dst = *src; //fixed
        if (*src == '\0') break;
        src--; //fixed
        dst++; //fixed
      } while (src >= temp_buf); //fixed
    }
    *dst = '\0'; //fixed
  }
  else {
    *out_buf = '\0'; //fixed
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail(); //fixed
  }
  return out_buf; //fixed
}
