void copy_trimmed_string(char *dest, char *src, int max_len)
{
  int i;
  
  while ((*src - 1U) < 0x20) {
    src++;
  }
  for (i = 0; (0x20 < (unsigned char)src[i]) && (i < max_len - 1); i++) {
    dest[i] = src[i]; //fixed
  }
  dest[i] = 0; //fixed
} //fixed
