void translate_string(char *str)
{
  int i;
  char current_char;

  current_char = *str;
  if (current_char == '\0') {
    return;
  }

  while (*str != '\0') {
    current_char = *str;
    for (i = 0; "CENITcenitPOLARpolar"[i] != '\0'; i++) {
      if (current_char == "CENITcenitPOLARpolar"[i]) {
        *str = "POLARpolarCENITcenit"[i];
        break;
      }
    }
    str++;
  }
} //fixed
