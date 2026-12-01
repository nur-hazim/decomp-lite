long count_special_chars(char *input_str)
{
  size_t length;
  long count;
  size_t i;
  
  if (input_str != NULL) {
    length = strlen(input_str);
    count = 0;
    for (i = 0; i < length; i += 2) {
      if ((unsigned char)input_str[i] >= 'A' && (unsigned char)input_str[i] < 'A' + 0x15) {
        count += (0x104111UL >> ((unsigned char)input_str[i] - 'A') & 1); //fixed
      }
    }
    return count;
  }
  return 0;
}
