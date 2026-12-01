long FUN_00101160(char *input_str)
{
  size_t len;
  char *result_buf;
  size_t prefix_len;
  size_t left;
  size_t right;

  if (input_str == (char *)0x0) {
    return 0;
  }

  len = strlen(input_str);
  if (len < 1) {
    result_buf = malloc(len + 1);
    if (result_buf == (void *)0x0) {
      return 0;
    }
    memcpy(result_buf, input_str, len + 1);
    return (long)result_buf;
  }
  else {
    left = 0;
    right = len - 1;
    prefix_len = 0;

    if (right != 0) {
      do {
        size_t temp_left = left;
        size_t temp_right = right;
        while (input_str[temp_left] == input_str[temp_right]) {
          temp_left++;
          temp_right--;
          prefix_len = left;
          if (temp_right <= temp_left) {
            goto LAB_001011e0; //fixed
          }
        }
        prefix_len = left + 1;
        if (right == left) {
          result_buf = malloc(len * 2 + 1);
          if (result_buf == (void *)0x0) {
            return 0;
          }
          memcpy(result_buf, input_str, len + 1);
          prefix_len = len; //fixed
          goto LAB_0010121b;
        }
        left = prefix_len;
      } while (right != prefix_len);
    }

LAB_001011e0:
    prefix_len = (size_t)prefix_len; //fixed
    result_buf = malloc(prefix_len + len + 1);
    if (result_buf == (void *)0x0) {
      return 0;
    }
    memcpy(result_buf, input_str, len + 1);

    if (prefix_len != 0) {
LAB_0010121b:
      char *src = input_str + (prefix_len - 1);
      char *dst = result_buf + len;
      do {
        *dst = *src;
        src--;
        dst++;
      } while (src >= input_str); //fixed
    }
    result_buf[len + prefix_len] = 0; //fixed
    return (long)result_buf;
  }
}
