char *replace_spaces(char *input)
{
  size_t len;
  char *result;
  size_t i;
  size_t j;
  size_t space_count;

  if (input == (char *)0x0) {
    return (char *)0x0;
  }

  len = strlen(input);
  result = malloc(len + 1);
  if (result == (char *)0x0) {
    return (char *)0x0;
  }

  i = 0;
  j = 0;
  while (i < len) {
    if (input[i] != ' ') {
      result[j] = input[i];
      i++;
      j++;
    } else {
      space_count = 0;
      while (i < len && input[i] == ' ') {
        space_count++;
        i++;
      }

      if (space_count == 1) {
        result[j] = '_';
        j++;
      } else if (space_count == 2) {
        result[j] = '_';
        result[j + 1] = '_';
        j += 2;
      } else {
        result[j] = '-';
        j++;
      }
    }
  }
  result[j] = '\0'; //fixed
  return result; //fixed
}
