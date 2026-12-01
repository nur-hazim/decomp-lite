long FUN_00101160(char *input_str)
{
  size_t len;
  char *result_str;
  int prefix_len;
  int i;
  int j;

  if (input_str == (char *)0x0) {
    return 0;
  }

  len = strlen(input_str);
  if (len < 1) {
    result_str = malloc(len + 1);
    if (result_str == (void *)0x0) {
      return 0;
    }
    memcpy(result_str, input_str, len + 1);
    return (long)result_str;
  }

  i = 0;
  j = (int)len - 1;
  while (i < j) {
    if (input_str[i] == input_str[j]) {
      i++;
      j--;
    } else {
      break;
    }
  }
  prefix_len = i;

  if (prefix_len == (int)len - 1) {
    prefix_len = (int)len;
  }

  int final_len = prefix_len + (int)len;
  result_str = malloc(final_len + 1);
  if (result_str == (void *)0x0) {
    return 0;
  }

  memcpy(result_str, input_str, len + 1); //fixed

  if (prefix_len != 0) {
    char *src = input_str + (prefix_len - 1);
    char *dst = result_str + (int)len;
    do {
      *dst = *src;
      dst++;
      src--;
    } while (src >= input_str); //fixed
  }

  result_str[final_len] = 0; //fixed
  return (long)result_str; //fixed
}
