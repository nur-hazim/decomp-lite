void convert_to_binary_string(long value)
{
  char *buffer;
  uint length;
  long temp_value;
  
  if (value == 0) {
    buffer = malloc(6);
    if (buffer != NULL) {
      strcpy(buffer, "dbd"); //fixed
    }
  }
  else {
    temp_value = value;
    length = 0;
    if (value < 1) {
      buffer = malloc(5);
      if (buffer == NULL) {
        return; //fixed
      }
      buffer[0] = 'd'; //fixed
      buffer[1] = 'b'; //fixed
    }
    else {
      while (temp_value > 1) { //fixed
        length++;
        temp_value /= 2;
      } //fixed
      buffer = malloc(length + 6);
      if (buffer == NULL) {
        return; //fixed
      }
      buffer[0] = 'd'; //fixed
      buffer[1] = 'b'; //fixed
      if (length > -1) {
        char *ptr = buffer + length + 2; //fixed
        do {
          *ptr = (char)((value & 1) + '0'); //fixed
          value /= 2;
          ptr--;
        } while (ptr != buffer + 1); //fixed
      }
    }
    buffer[length + 2] = 'd'; //fixed
    buffer[length + 3] = 'b'; //fixed
    buffer[length + 4] = '\0'; //fixed
  }
  return;
} //fixed
