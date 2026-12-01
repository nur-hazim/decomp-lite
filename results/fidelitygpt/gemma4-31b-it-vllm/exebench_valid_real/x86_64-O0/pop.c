char get_char_at_index(char *buffer, int *index)
{
  char current_char;
  
  current_char = 0xff;
  if (*index >= 0 && *index < 100) {
    current_char = buffer[*index]; //fixed
    *index = *index - 1;
  }
  return current_char;
} //fixed
