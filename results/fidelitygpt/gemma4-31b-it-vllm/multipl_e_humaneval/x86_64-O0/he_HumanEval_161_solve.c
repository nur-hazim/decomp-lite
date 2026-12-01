void *transform_string(char *input_str)
{
  bool has_alphanumeric;
  char *result_str;
  size_t len;

  if (input_str == NULL) {
    return NULL;
  }

  len = strlen(input_str);
  has_alphanumeric = false;
  for (size_t i = 0; i < len; i++) {
    if ((('`' < input_str[i]) && (input_str[i] < '{')) ||
        (('@' < input_str[i] && (input_str[i] < '[')))) {
      has_alphanumeric = true;
      break;
    }
  }

  result_str = malloc(len + 1);
  if (result_str == NULL) {
    return NULL;
  }

  if (has_alphanumeric) {
    for (size_t i = 0; i < len; i++) {
      char c = input_str[i];
      if ((c >= 'a' && c <= 'z')) {
        result_str[i] = c - 0x20; //fixed
      }
      else if ((c >= 'A' && c <= 'Z')) {
        result_str[i] = c + ' '; //fixed
      }
      else {
        result_str[i] = c; //fixed
      }
    }
  }
  else {
    for (size_t i = 0; i < len; i++) {
      result_str[i] = input_str[len - 1 - i]; //fixed
    }
  }
  result_str[len] = 0; //fixed

  return result_str;
} //fixed
