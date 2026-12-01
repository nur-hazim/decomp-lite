char *reverse_or_uppercase_string(char *input_str)
{
  size_t len;
  char *result;
  size_t i;
  bool should_uppercase;

  if (input_str == NULL) {
    return NULL;
  }

  len = strlen(input_str);
  should_uppercase = false;

  for (i = 0; i < len; i++) {
    if ((input_str[i] & 0xdf) >= 'A' && (input_str[i] & 0xdf) <= 'Z') { // Simplified logic from (byte)(... + 0xbf) < 0x1a
      should_uppercase = true;
      break;
    }
  }

  result = malloc(len + 1);
  if (result == NULL) {
    return NULL;
  }

  if (should_uppercase) {
    for (i = 0; i < len; i++) {
      char c = input_str[i];
      if (c >= 'a' && c <= 'z') {
        c = c - 0x20;
      } else if (c >= 'A' && c <= 'Z') {
        c = c + 0x20; // Note: Based on the original logic (cVar4 + ' '), this toggles case
      }
      result[i] = c;
    }
  } else {
    for (i = 0; i < len; i++) {
      result[i] = input_str[len - 1 - i];
    }
  }

  result[len] = '\0';
  return result;
} //fixed
