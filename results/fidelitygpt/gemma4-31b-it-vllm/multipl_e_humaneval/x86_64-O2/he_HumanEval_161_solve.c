char *transform_string(char *input)
{
  size_t len;
  char *result;
  size_t i;

  if (input == NULL) {
    return NULL;
  }

  len = strlen(input);
  if (len == 0) {
    result = malloc(1);
    if (result == NULL) {
      return NULL;
    }
  }
  else {
    char *ptr = input;
    bool needs_case_conversion = false;

    do {
      if ((unsigned char)(*ptr & 0xdf) + 0xbf < 0x1a) {
        needs_case_conversion = true;
        break;
      }
      ptr++;
    } while (ptr != input + len);

    if (needs_case_conversion) {
      result = malloc(len + 1);
      if (result == NULL) {
        return NULL;
      }
      for (i = 0; i < len; i++) {
        unsigned char c = (unsigned char)input[i];
        if ((unsigned char)(c + 0x9f) < 0x1a) {
          result[i] = c - 0x20;
        }
        else if ((unsigned char)(c + 0xbf) < 0x1a) {
          result[i] = c + 0x20;
        }
        else {
          result[i] = c;
        }
      }
    }
    else {
      result = malloc(len + 1);
      if (result == NULL) {
        return NULL;
      }
      for (i = 0; i < len; i++) {
        result[i] = input[len - 1 - i];
      }
    }
  }

  result[len] = '\0';
  return result;
} //fixed
