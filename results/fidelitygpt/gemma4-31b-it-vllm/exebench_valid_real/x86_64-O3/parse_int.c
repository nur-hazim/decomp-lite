int atoi_custom(char *str, int *result) //fixed
{
  char first_char;
  char current_char;
  char *ptr;
  unsigned long is_negative;
  int multiplier;
  int value;
  
  *result = 0;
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
  is_negative = (unsigned long)(first_char == '-');
  value = 0;
  current_char = str[is_negative];
  while (current_char != '\0') {
    if (current_char < '0' || current_char > '9') { //fixed
      return 0;
    }
    if (is_negative != 0) {
      multiplier = multiplier / 10;
    }
    is_negative = is_negative + 1;
    value = value + (current_char - '0') * multiplier; //fixed
    *result = value;
    current_char = str[is_negative];
  }
  if (first_char != '-') {
    return 1;
  }
  *result = -value;
  return 1;
} //fixed
