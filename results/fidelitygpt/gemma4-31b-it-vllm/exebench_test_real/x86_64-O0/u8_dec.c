uint get_utf8_char_length(char *str, uint *index)
{
  uint length;
  
  *index = *index - 1;
  length = (uint)(unsigned char)str[*index] & 0xc0; //fixed
  if (length == 0x80) {
    *index = *index - 1;
    length = (uint)(unsigned char)str[*index] & 0xc0; //fixed
    if (length == 0x80) {
      *index = *index - 1;
      length = (uint)(unsigned char)str[*index] & 0xc0; //fixed
      if (length == 0x80) {
        *index = *index - 1;
        length = *index;
      }
    }
  }
  return length;
}
