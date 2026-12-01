void *replace_spaces(char *input_str)
{
  char *output_str;
  size_t len;
  size_t i;
  size_t space_count;

  if (input_str == NULL) {
    return NULL;
  }

  len = strlen(input_str);
  output_str = malloc(len + 1);
  if (output_str == NULL) {
    return NULL;
  }

  if (len == 0) {
    output_str[0] = '\0';
  }
  else {
    i = 0;
    size_t write_idx = 0;
    while (i < len) {
      if (input_str[i] == ' ') {
        space_count = 0;
        size_t temp_i = i;
        while (temp_i < len && input_str[temp_i] == ' ' && space_count < (len - i)) {
          space_count++;
          temp_i++;
        }

        if (space_count < 3) {
          for (size_t j = 0; j < space_count; j++) {
            output_str[write_idx++] = '_';
          }
          i += space_count;
        }
        else {
          output_str[write_idx++] = '-';
          i += space_count;
        }
      }
      else {
        output_str[write_idx++] = input_str[i++];
      }
    }
    output_str[write_idx] = '\0';
  }

  return output_str;
} //fixed
