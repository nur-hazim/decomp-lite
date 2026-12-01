void strncpy_custom(char *dest, const char *src, uint count)
{
  char c;
  char *ptr = dest;
  
  if ((count != 0) && (src != NULL)) {
    if (dest == NULL) {
      return; //fixed
    }
    do {
      c = *src;
      if (((c - 0x2aU & 0xfd) == 0) || (c == '\0')) break; //fixed
      *ptr = c;
      ptr++;
      src++;
    } while (ptr < dest + count); //fixed
  }
  *ptr = '\0'; //fixed
} //fixed
