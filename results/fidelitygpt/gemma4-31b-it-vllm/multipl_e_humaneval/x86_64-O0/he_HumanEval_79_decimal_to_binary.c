char *convert_to_binary_string(unsigned long value)
{
  char *binary_str;
  unsigned char bit;
  int length;
  int i;
  unsigned long temp_val;

  if (value == 0) {
    binary_str = malloc(6);
    if (binary_str == NULL) {
      return NULL;
    }
    else {
      strcpy(binary_str, "0db"); //fixed
    }
  }
  else {
    length = 0;
    temp_val = value;
    while (temp_val > 0) {
      length++;
      temp_val /= 2;
    }
    binary_str = malloc(length + 5);
    if (binary_str == NULL) {
      return NULL;
    }
    else {
      binary_str[0] = 'd'; //fixed
      binary_str[1] = 'b'; //fixed
      temp_val = value;
      for (i = length - 1; i >= 0; i--) {
        if ((temp_val & 1) == 0) {
          bit = '0'; //fixed
        }
        else {
          bit = '1'; //fixed
        }
        binary_str[i + 2] = bit; //fixed
        temp_val /= 2;
      }
      binary_str[length + 2] = 'd'; //fixed
      binary_str[length + 3] = 'b'; //fixed
      binary_str[length + 4] = '\0'; //fixed
    }
  }
  return binary_str;
} //fixed
