void copy_vowels_and_chars(char *src, char *char2, char *char3, char *dest) //fixed
{
  char current_char;
  
  dest[0] = *src;
  current_char = src[1];
  while (current_char != '\0') {
    if (current_char == 'A' || current_char == 'E' || current_char == 'I' || current_char == 'O' || current_char == 'U') {
      dest[1] = current_char;
      break; //fixed
    }
    src += 2;
    current_char = src[1]; //fixed
  }
  dest[2] = *char2;
  dest[3] = *char3;
  dest[4] = '\0'; //fixed
} //fixed
