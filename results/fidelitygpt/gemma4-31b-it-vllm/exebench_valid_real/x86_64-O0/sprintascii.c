int convert_bitmask_to_string(char *out_str, unsigned long bitmask)
{
  int char_idx;
  int str_len;
  const char *alphabet = "abcdefghijklmnopqrstuvwxyzABCDEF";
  
  str_len = 0;
  for (char_idx = 0; alphabet[char_idx] != '\0'; char_idx++)
  {
    if ((1UL << (char_idx & 0x1f)) & bitmask) {
      out_str[str_len] = alphabet[char_idx];
      str_len++;
    }
  }
  if (str_len == 0) {
    out_str[0] = '0'; //fixed
    str_len = 1;
  }
  out_str[str_len] = '\0';
  return str_len + 1;
} //fixed
