char check_strings(char **string_array, long array_size)
{
  char current_char;
  char *current_str;
  char found_flag;
  long index;

  if (array_size != 0) {
    index = 0;
    while (index < array_size && (current_str = string_array[index]) != NULL && *current_str != '\0') { //fixed I1
      found_flag = 0;
      current_char = *current_str;
      while (*current_str != '\0') { //fixed I3
        if ((unsigned char)(current_char + 0xbf) < 0x1a) {
          goto LAB_0010115c; //fixed I3
        }
        if ((unsigned char)(current_char + 0x9f) < 0x1a) {
          found_flag = 1; //fixed I2
        }
        current_str++;
        current_char = *current_str;
      }
      if (found_flag == 0) break;
      index++;
    }
LAB_0010115c:
    index = 0;
    while (index < array_size && (current_str = string_array[index]) != NULL && *current_str != '\0') { //fixed I1
      found_flag = 0;
      current_char = *current_str;
      while (*current_str != '\0') { //fixed I3
        if ((unsigned char)(current_char + 0x9f) < 0x1a) {
          return 0; //fixed I2
        }
        if ((unsigned char)(current_char + 0xbf) < 0x1a) {
          found_flag = 1; //fixed I2
        }
        current_str++;
        current_char = *current_str;
      }
      if (found_flag == 0) {
        return 0; //fixed I2
      }
      index++;
    }
  }
  return 0; //fixed I2
} //fixed I4, I5, I6
