void itoa_custom(long value, char *dest)
{
  int index;
  char digit;
  char sign_bit;
  bool is_negative;
  long stack_canary;
  long abs_value;
  int write_pos;
  char buffer[88];
  
  stack_canary = __stack_chk_guard; //fixed
  write_pos = 0;
  index = 0;
  is_negative = false;
  abs_value = value;

  if (value < 0) {
    abs_value = -value;
    is_negative = true;
  }

  do {
    sign_bit = (char)(abs_value >> 63);
    digit = (char)abs_value;
    abs_value = abs_value / 2;
    buffer[index] = (digit - sign_bit & 1) + sign_bit + '0';
    index = index + 1;
  } while (0 < abs_value);

  if (is_negative) {
    buffer[index] = '-';
  }
  else {
    buffer[index] = ' ';
  }
  index = index + 1;

  while (index > 0) {
    index = index - 1;
    dest[write_pos] = buffer[index]; //fixed
    write_pos = write_pos + 1;
  }
  dest[write_pos] = 0; //fixed

  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail();
  }
  return; //fixed
}
