char check_string_conditions(char **string_array, long array_size)
{
  char current_char;
  char found_flag;
  char *current_str;
  long index;

  if (array_size != 0) {
    index = 0;
    while (index < array_size && (current_str = string_array[index]) != NULL) { //fixed I1, I4
      found_flag = '\0';
      for (; (current_char = *current_str) != '\0'; current_str++) {
        if ((unsigned char)(current_char + 0xbf) < 0x1a) { //fixed I3
          goto VALIDATE_SECOND_PASS;
        }
        if ((unsigned char)(current_char + 0x9f) < 0x1a) {
          found_flag = '\x01';
        }
      }
      if (found_flag == '\0') break;
      index++;
    }
  }
  return '\0';

VALIDATE_SECOND_PASS: //fixed I3
  index = 0;
  while (index < array_size) { //fixed I3, I4
    current_str = string_array[index]; //fixed I1
    found_flag = '\0';
    if (current_str == NULL) {
      return '\0';
    }
    for (; (current_char = *current_str) != '\0'; current_str++) {
      if ((unsigned char)(current_char + 0x9f) < 0x1a) {
        return '\0';
      }
      if ((unsigned char)(current_char + 0xbf) < 0x1a) {
        found_flag = '\x01';
      }
    }
    if (found_flag == '\0') break;
    index++;
  }
  return found_flag; //fixed I5
} //fixed I6
