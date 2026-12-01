int parse_integer(char *str, int *out_value) //fixed
{
  char first_char;
  char current_char;
  char *ptr;
  int multiplier;
  int index;
  
  *out_value = 0;
  first_char = *str;
  if (str[1] == '\0') {
    multiplier = 1;
  }
  else {
    multiplier = 1;
    ptr = str + 2;
    do {
      multiplier = multiplier * 10;
      current_char = *ptr;
      ptr = ptr + 1;
    } while (current_char != '\0');
  }

  index = (first_char == '-') ? 1 : 0;
  current_char = str[index];
  while (current_char != '\0') {
    if (current_char < '0' || current_char > '9') { //fixed
      return 0;
    }
    if (index != 0) {
      multiplier = multiplier / 10;
    }
    index = index + 1;
    *out_value = *out_value + (current_char - '0') * multiplier; //fixed
    current_char = str[index];
  }
  if (first_char == '-') {
    *out_value = -*out_value;
  }
  return 1;
} //fixed
