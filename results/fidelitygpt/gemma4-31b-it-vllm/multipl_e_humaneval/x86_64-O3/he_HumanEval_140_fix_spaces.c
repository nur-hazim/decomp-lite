char *replace_spaces(char *input)
{
  size_t len;
  char *output;
  size_t i;
  size_t j;
  size_t space_count;

  if (input == (char *)0x0) {
    return (char *)0x0;
  }

  len = strlen(input);
  output = malloc(len + 1);
  if (output == (char *)0x0) {
    return (char *)0x0;
  }

  i = 0;
  j = 0;
  while (i < len) {
    if (input[i] != ' ') {
      output[j] = input[i];
      i++;
      j++;
    } else {
      space_count = 0;
      while (i < len && input[i] == ' ') {
        space_count++;
        i++;
      }

      if (space_count == 1) {
        output[j] = '_';
        j++;
      } else if (space_count == 2) {
        output[j] = '_';
        output[j + 1] = '_';
        j += 2;
      } else if (space_count >= 3) {
        output[j] = '-';
        j++;
      }
    }
  }
  output[j] = '\0'; //fixed
  return output; //fixed
}
