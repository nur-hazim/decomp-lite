char * itoa_custom(unsigned long value, char *buffer, unsigned int base)
{
  char temp_buf[37];
  char *p_temp = temp_buf;
  char *p_dest = buffer;
  unsigned int u_value;
  unsigned long u_val_abs;
  int is_negative;
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1
  
  if (base >= 2 && base <= 36) {
    is_negative = (base == 10 && (int)value < 0);
    if (is_negative) {
      u_val_abs = (unsigned long)-(long)value;
    } else {
      u_val_abs = value & 0xffffffff;
    }

    p_temp = temp_buf;
    do {
      *p_temp++ = "0123456789abcdefghijklmnopqrstuvwxyz"[u_val_abs % base];
      u_value = (unsigned int)u_val_abs;
      u_val_abs /= base;
    } while (base <= u_value); //fixed I3

    if (is_negative) {
      *p_temp++ = '-';
    }

    // Reverse the string from temp_buf to buffer
    char *p_src = p_temp - 1;
    while (p_src >= temp_buf) {
      *p_dest++ = *p_src--;
    }
    *p_dest = '\0'; //fixed I4
  } else {
    *buffer = '\0';
  }

  if (stack_canary != __stack_chk_guard) { //fixed I6
    __stack_chk_fail();
  }
  return buffer;
} //fixed I4, I5
