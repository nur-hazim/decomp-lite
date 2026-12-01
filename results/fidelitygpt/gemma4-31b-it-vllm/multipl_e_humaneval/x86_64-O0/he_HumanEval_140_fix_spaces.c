void *replace_spaces(char *input_str)
{
  char *result_str;
  size_t len;
  size_t i;
  size_t j;
  size_t space_count;

  if (input_str == NULL) {
    return NULL;
  }

  len = strlen(input_str);
  result_str = malloc(len + 1);
  if (result_str == NULL) {
    return NULL; //fixed I4
  }

  i = 0;
  j = 0;
  while (i < len) {
    if (input_str[i] == ' ') {
      space_count = 0;
      while (i < len && input_str[i] == ' ') {
        space_count++;
        i++;
      }
      if (space_count < 3) {
        for (size_t k = 0; k < space_count; k++) {
          result_str[j++] = '_'; //fixed I1, I2
        }
      }
      else {
        result_str[j++] = '-'; //fixed I1, I2
      }
    }
    else {
      result_str[j++] = input_str[i++]; //fixed I1
    }
  }
  result_str[j] = '\0'; //fixed I1
  return result_str;
} //fixed
