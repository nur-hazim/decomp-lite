int strcpy_custom(char *dest, char *src)
{
  int length = 0;
  char current_char;

  current_char = *src;
  *dest = current_char;
  if (current_char == '\0') {
    return 0;
  }

  while (1) {
    if (src[1] == '\0') {
      dest[1] = '\0';
      return length + 1;
    }
    dest[1] = src[1];

    if (src[2] == '\0') {
      dest[2] = '\0';
      return length + 2;
    }
    dest[2] = src[2];

    if (src[3] == '\0') {
      dest[3] = '\0';
      return length + 3;
    }
    dest[3] = src[3];

    current_char = src[4];
    dest[4] = current_char;
    
    dest += 4;
    src += 4;
    length += 4;

    if (current_char == '\0') {
      break;
    }
  } //fixed

  return length;
} //fixed
