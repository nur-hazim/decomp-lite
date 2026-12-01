void strncpy_custom(char *dest, const char *src, int n)
{
  char c;
  char *current_dest;
  
  current_dest = dest;
  for (; (current_dest - dest < n) && (*src != '\0'); src++)
  {
    c = *src;
    if (((c - 0x2aU & 0xfd) == 0) || (c == '\0')) break;
    *current_dest = c;
    current_dest++;
  }
  *current_dest = '\0';
} //fixed
