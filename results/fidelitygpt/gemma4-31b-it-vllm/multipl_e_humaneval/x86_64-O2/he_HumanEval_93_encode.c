char *transform_string(char *input)
{
  size_t len;
  char *output;
  size_t i;
  unsigned char current_char;

  if (input == NULL) {
    return NULL;
  }

  len = strlen(input);
  output = (char *)malloc(len + 1);
  if (output == NULL) {
    return NULL;
  }

  i = 0;
  while (i < len) {
    current_char = (unsigned char)input[i];
    
    // Check if character is alphabetic (simplified logic from the bitmask and range checks)
    if (((current_char & 0xdf) + 0xbf) >= 0x1a) {
      unsigned char offset = 0;
      char modifier = 0;

      if (current_char >= 'A' && current_char <= 'Z') {
        offset = current_char - 'A';
        modifier = ' ';
        if ((0x104111UL >> offset & 1) != 0) {
          goto skip_modifier;
        }
      } else if (current_char >= 'a' && current_char <= 'z') {
        offset = current_char - 'a';
        if (offset < 0x15) {
          modifier = -0x20;
          if ((0x104111UL >> offset & 1) != 0) {
            goto skip_modifier;
          }
        } else if (offset > 0x19) {
          current_char += 0x20;
          output[i++] = current_char;
          continue;
        }
        current_char -= 0x20;
        output[i++] = current_char;
        continue;
      } else {
        output[i++] = current_char;
        continue;
      }

      current_char = current_char + modifier + 2;
      skip_modifier:;
    } else {
      output[i++] = current_char;
      continue;
    }
    output[i++] = current_char;
  }

  output[len] = '\0';
  return output;
} //fixed
