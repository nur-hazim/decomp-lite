char *reverse_or_toggle_case(char *input)
{
  size_t len;
  char *result;
  size_t i;
  bool has_mixed_case;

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
    has_mixed_case = false;
    for (i = 0; i < len; i++) {
      if ((unsigned char)(input[i] & 0xdf) + 0xbf < 0x1a) { // Check for specific case/character range
        has_mixed_case = true;
        break;
      }
    }

    result = malloc(len + 1);
    if (result == NULL) {
      return NULL;
    }

    if (has_mixed_case) {
      for (i = 0; i < len; i++) {
        unsigned char c = (unsigned char)input[i];
        if ((unsigned char)(c + 0x9f) < 0x1a) {
          c = c - 0x20;
        }
        else if ((unsigned char)(c + 0xbf) < 0x1a) {
          c = c + 0x20;
        }
        result[i] = c;
      }
    }
    else {
      for (i = 0; i < len; i++) {
        result[i] = input[len - 1 - i];
      }
    }
    result[len] = '\0';
  }
  return result;
} //fixed
