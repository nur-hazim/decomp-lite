void format_number_to_string(char *output_buf, unsigned long value)
{
  char temp_buf[11];
  long stack_canary;
  char *ptr;
  unsigned int val_uint;
  long canary_offset;

  canary_offset = *(long *)(in_FS_OFFSET + 0x28);
  stack_canary = canary_offset;

  strncpy(temp_buf, "0000000000", 11);
  ptr = temp_buf + 9;

  if (value != 0) {
    do {
      val_uint = (unsigned int)value;
      *ptr = (char)(value % 10) + '0';
      value = value / 10;
      ptr--;
    } while (val_uint > 9);
  }

  long i = 1;
  do {
    if (temp_buf[i] != '0') {
      break;
    }
    i++;
  } while (i != 10);

  if (i == 10) {
    i = 9;
  }

  ptr = temp_buf + i;
  while (*ptr != '\0') {
    *output_buf = *ptr;
    output_buf++;
    ptr++;
  }
  *output_buf = '\0';

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
} //fixed
