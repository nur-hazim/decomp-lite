void strncpy_custom(char *dest, const char *src, uint n)
{
  char c;
  char *dest_ptr;
  
  if (n != 0 && src != NULL && dest != NULL) {
    dest_ptr = dest;
    do {
      c = *src;
      if (((c - 0x2aU & 0xfd) == 0) || (c == '\0')) break;
      *dest_ptr = c;
      dest_ptr++;
      src++;
    } while (dest_ptr < dest + n);
    *dest_ptr = '\0';
  } else if (dest != NULL) {
    *dest = '\0';
  }
} //fixed
