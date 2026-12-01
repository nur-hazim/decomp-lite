char *encrypt_string(char *input)
{
  size_t length;
  char *output;
  size_t i;
  char current_char;

  if (input == NULL) {
    return NULL;
  }

  length = strlen(input);
  output = malloc(length + 1);
  if (output == NULL) {
    return NULL;
  }

  for (i = 0; i < length; i++) {
    current_char = input[i];
    if ((unsigned char)(current_char + 0x9f) <= 0x19) {
      output[i] = (char)(((int)current_char - 0x5d) % 0x1a) + 'a';
    } else if ((unsigned char)(current_char + 0xbf) <= 0x19) {
      int val = (int)current_char - 0x3d;
      output[i] = (char)(val % 0x1a) + 'A';
    } else {
      output[i] = current_char;
    }
  } //fixed

  output[length] = '\0'; //fixed
  return output;
}
