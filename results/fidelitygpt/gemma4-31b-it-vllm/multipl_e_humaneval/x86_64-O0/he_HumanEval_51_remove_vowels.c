void *remove_vowels(char *str)
{
  char current_char;
  char *result;
  size_t len;
  size_t write_idx;
  size_t read_idx;

  if (str == NULL) {
    return NULL;
  }

  len = strlen(str);
  result = malloc(len + 1);
  if (result == NULL) {
    return NULL;
  }

  write_idx = 0;
  for (read_idx = 0; read_idx < len; read_idx++) {
    current_char = str[read_idx];
    if (((((current_char != 'a') && (current_char != 'e')) && (current_char != 'i')) &&
         ((current_char != 'o') && (current_char != 'u'))) &&
        ((current_char != 'A') && (current_char != 'E') && (current_char != 'I')) &&
        (current_char != 'O') && (current_char != 'U')) {
      result[write_idx] = current_char; //fixed
      write_idx++;
    }
  }
  result[write_idx] = '\0'; //fixed

  return result;
} //fixed
