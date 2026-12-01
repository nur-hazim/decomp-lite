int parse_integer(char *str, int *result)
{
  char sign_char;
  char current_char;
  char *ptr;
  unsigned long index;
  int multiplier;
  
  *result = 0;
  sign_char = *str;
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

  index = (unsigned long)(sign_char == '-');
  current_char = str[index];
  while (current_char != '\0') {
    if (current_char < '0' || current_char > '9') { //fixed
      break;
    }
    if (index > 0) {
      multiplier = multiplier / 10;
    }
    *result = *result + (current_char - '0') * multiplier; //fixed
    index = index + 1;
    current_char = str[index];
  }

  if (current_char == '\0') {
    if (sign_char == '-') {
      *result = -*result;
    }
    return 1;
  }
  return 0;
} //fixed
