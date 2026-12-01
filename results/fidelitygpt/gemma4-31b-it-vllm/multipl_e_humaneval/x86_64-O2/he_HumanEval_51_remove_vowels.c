char *extract_non_alphanumeric(char *input)

{
  char *result;
  char current_char;
  size_t length;
  size_t index;
  char *end_ptr;

  if (input == (char *)0x0) {
    return (char *)0x0;
  }

  length = strlen(input);
  result = malloc(length + 1);
  if (result == (char *)0x0) {
    return (char *)0x0;
  }

  index = 0;
  if (length != 0) {
    end_ptr = input + length;
    while (input != end_ptr) {
      current_char = *input;
      // Check if current_char is NOT an uppercase letter (A-Z) using the original logic
      if (!((current_char >= 'A' && current_char <= 'Z'))) { //fixed I2
        result[index] = current_char; //fixed I1
        index++;
      }
      input++;
    }
  }
  result[index] = '\0'; //fixed I2
  return result;
} //fixed I3, I4, I5, I6
