void process_string(char *src, char *val1, char *val2, char *dest)
{
  char current_char;
  char *ptr = src;

  dest[0] = *src;
  current_char = src[1];
  
  while (current_char != 0) {
    if (((unsigned char)(current_char - 'A') < 0x15) && ((0x104111UL >> ((unsigned long)(current_char - 'A') & 0x3f) & 1) != 0)) 
    {
      dest[1] = current_char;
      dest[2] = *val1;
      dest[3] = *val2;
      dest[4] = '\0';
      return;
    }
    ptr++;
    current_char = *(ptr + 1);
  }
  
  dest[2] = *val1;
  dest[3] = *val2;
  dest[4] = '\0';
} //fixed
