char * FUN_00101160(unsigned long num, long max_len)
{
  char *temp_str;
  char *result_str;
  char buffer[64];
  size_t len;
  long stack_canary;
  unsigned long val;
  unsigned int digit_count;
  unsigned int i;
  bool condition;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed

  if (num == 0) {
    buffer[0] = '0'; //fixed
    len = 1;
    temp_str = malloc(2);
  }
  else {
    val = num;
    if ((long)-num < 0) {
      val = num;
    }
    digit_count = 0;
    char *ptr = buffer;
    do {
      *ptr = (char)(val % 10) + '0'; //fixed
      condition = 9 < val;
      val = val / 10;
      ptr++;
      digit_count++;
    } while (condition);

    if (digit_count >> 1 != 0) {
      char *left = buffer;
      char *right = buffer + digit_count; //fixed
      while (left < right) {
        char tmp = *left;
        *left = *right; //fixed
        *right = tmp;
        left++;
        right--;
      } //fixed
    }
    len = (long)digit_count;
    temp_str = malloc(digit_count + 1);
    memcpy(temp_str, buffer, digit_count); //fixed
  }

  temp_str[len] = '\0';
  result_str = malloc(len + 1); //fixed

  if (len < max_len) {
    for (i = 0; i < len; i++) {
      result_str[i] = temp_str[len - 1 - i]; //fixed
    }
  }
  else {
    unsigned long rem = max_len % len;
    unsigned int offset = (unsigned int)rem;
    unsigned int main_part = digit_count - offset;
    
    if (rem > 0) {
      memcpy(result_str, temp_str + main_part, offset); //fixed
    }
    if (main_part > 0) {
      memcpy(result_str + offset, temp_str, main_part); //fixed
    }
  }

  result_str[len] = '\0'; //fixed
  free(temp_str);

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail();
  }
  return result_str;
}
