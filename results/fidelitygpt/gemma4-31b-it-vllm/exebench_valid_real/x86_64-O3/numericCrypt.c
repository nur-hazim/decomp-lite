void replace_chars(char *str)
{
  long index;
  char current_char;
  char target_char;
  
  current_char = *str;
  if (current_char == '\0') {
    return;
  }
  do {
    target_char = 'O';
    index = 0;
    do {
      if (target_char == current_char) {
        *str = DAT_00102000[index];
        break;
      }
      target_char = "IZEASGTBq"[index];
      index = index + 1;
    } while (target_char != '\0');
    str = str + 1;
    current_char = *str;
    if (current_char == '\0') {
      break;
    }
  } while( true );
} //fixed
