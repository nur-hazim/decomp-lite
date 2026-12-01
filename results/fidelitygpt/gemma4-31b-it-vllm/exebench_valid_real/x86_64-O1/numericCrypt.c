void replace_chars(char *str)
{
  long index;
  char current_char;
  char target_char;

  current_char = *str;
  if (current_char == '\0') {
    return;
  }

  while (current_char != '\0') {
    index = 0;
    do {
      target_char = "OABCDEFGHIJKLMN"[index]; //fixed I1, I2
      if (target_char == current_char) {
        *str = "01234567890"[index]; //fixed
        break;
      }
      index = index + 1;
    } while (target_char != '\0');
    
    str = str + 1;
    current_char = *str;
  } //fixed I3, I4, I5
} //fixed
