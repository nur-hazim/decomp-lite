void replace_chars(char *str)
{
  int i;
  char current_char;

  if (*str == '\0') {
    return;
  }

  while (*str != '\0') {
    current_char = *str;
    for (i = 0; i < 22; i++) {
      if (current_char == "CENITcenitPOLARpolar"[i]) {
        *str = "POLARpolarCENITcenit"[i];
        break;
      }
    }
    str++;
  }
} //fixed
