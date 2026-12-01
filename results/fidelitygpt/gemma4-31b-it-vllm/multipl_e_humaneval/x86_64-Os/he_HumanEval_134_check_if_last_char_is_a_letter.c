bool is_trailing_space_special(char *str)
{
  if (str == NULL) {
    return false;
  }

  size_t len = strlen(str);
  if (len > 1 && ((unsigned char)(str[len - 1] & 0xdf) + 0xbf < 0x1a)) {
    return str[len - 2] == ' ';
  }

  return false;
} //fixed
