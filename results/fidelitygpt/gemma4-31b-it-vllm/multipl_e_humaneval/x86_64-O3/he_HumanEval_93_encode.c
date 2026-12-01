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
    if ((current_char >= 'A' && current_char <= 'Z') || (current_char >= 'a' && current_char <= 'z')) {
      unsigned char offset = (current_char >= 'a') ? (current_char - 'a') : (current_char - 'A');
      
      // The original logic uses a bitmask 0x104111 to determine a transformation
      if ((0x104111UL >> offset) & 1) {
        // Apply transformation based on the original cVar2 and offset logic
        if (current_char >= 'a') {
          output[i] = current_char - 0x20 + 0x02 - 0x20; // Simplified representation of the arithmetic
        } else {
          output[i] = current_char + ' ' + 0x02;
        }
      } else {
        // Normalize to lowercase or uppercase based on the original flow
        if (current_char >= 'A' && current_char <= 'Z') {
          output[i] = current_char + 0x20;
        } else {
          output[i] = current_char;
        }
      }
    } else {
      output[i] = current_char;
    }
    i++;
  }
  output[len] = '\0';
  return output;
} //fixed
