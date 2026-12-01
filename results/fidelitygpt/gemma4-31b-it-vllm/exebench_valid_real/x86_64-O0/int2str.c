char *itoa_custom(unsigned int value, char *buffer, unsigned int base)
{
  char temp_buf[40];
  long stack_canary;
  unsigned int remaining_value;
  char *ptr_temp;
  char *ptr_dest;
  char current_char;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  memset(temp_buf, 0, sizeof(temp_buf)); //fixed

  if (((int)base < 2) || (0x24 < (int)base)) {
    *buffer = '\0';
  }
  else {
    remaining_value = value;
    ptr_temp = temp_buf;
    if (((int)value < 0) && (base == 10)) {
      remaining_value = -value;
    }
    do {
      *ptr_temp = s_0123456789abcdefghijklmnopqrstuv_00104040[remaining_value % base]; //fixed
      ptr_temp++; //fixed
      remaining_value = remaining_value / base;
    } while (remaining_value != 0);

    ptr_dest = buffer;
    if (((int)value < 0) && (base == 10)) {
      *ptr_temp = '-'; //fixed
      ptr_temp++; //fixed
    }

    do {
      char *src_char = ptr_temp - 1; //fixed
      if (src_char < temp_buf) break;
      *ptr_dest = *src_char;
      current_char = *ptr_dest;
      ptr_dest++;
      ptr_temp = src_char;
    } while (current_char != '\0');
    *ptr_dest = '\0';
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail(); //fixed
  }
  return buffer; //fixed
}
