void escape_string(char *dest, const char *src)
{
  int src_idx;
  int dest_idx;
  char current_char;

  dest_idx = 0;
  for (src_idx = 0; (current_char = src[src_idx]) != '\0'; src_idx++) //fixed I1
  {
    if (current_char == '\t') {
      dest[dest_idx] = '\\'; //fixed I1, I2
      dest[dest_idx + 1] = 't'; //fixed I1, I2
      dest_idx = dest_idx + 2;
    }
    else if (current_char == '\n') {
      dest[dest_idx] = '\\'; //fixed I1, I2
      dest[dest_idx + 1] = 'n'; //fixed I1, I2
      dest_idx = dest_idx + 2;
    }
    else {
      dest[dest_idx] = current_char; //fixed I1
      dest_idx = dest_idx + 1;
    }
  }
  dest[dest_idx] = '\0'; //fixed I1, I2
} //fixed I5
