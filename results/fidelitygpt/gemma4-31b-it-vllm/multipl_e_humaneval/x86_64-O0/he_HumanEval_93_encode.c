char *encrypt_string(char *input)
{
  char *output;
  size_t length;
  size_t i;
  char current_char;
  char processed_char;
  bool is_vowel;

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
    if (((current_char < 'a') || ('z' < current_char)) && ((current_char < 'A') || ('Z' < current_char))) {
      output[i] = current_char; //fixed I1
    }
    else {
      is_vowel = false;
      processed_char = current_char;
      if (current_char > '@' && current_char < '[') {
        processed_char = current_char + 32; //fixed I2
      }
      if ((processed_char == 'a') || (processed_char == 'e') || (processed_char == 'i') ||
          (processed_char == 'o') || (processed_char == 'u')) {
        is_vowel = true;
      }
      if ((current_char < 'a') || ('z' < current_char)) {
        current_char = current_char + 32; //fixed I2
      }
      else {
        current_char = current_char - 32; //fixed I2
      }
      if (is_vowel) {
        output[i] = current_char + 2; //fixed I1, I2
      }
      else {
        output[i] = current_char; //fixed I1
      }
    }
  }
  output[length] = '\0'; //fixed I1
  return output;
}
