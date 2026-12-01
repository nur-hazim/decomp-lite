int parse_integer(char *str, int *result) //fixed
{
  char first_char;
  int digit_value;
  unsigned int offset;
  int i;
  int multiplier;
  
  multiplier = 1;
  *result = 0;
  first_char = *str;
  offset = (unsigned int)(first_char == '-');
  
  for (i = 1; str[i] != '\0'; i = i + 1) {
    multiplier = multiplier * 10;
  }
  
  while (str[offset] != '\0') { //fixed
    digit_value = str[offset] - '0'; //fixed
    if (digit_value < 0 || digit_value >= 10) { //fixed
      break;
    }
    if (offset > 0) {
      multiplier = multiplier / 10;
    }
    *result = *result + multiplier * digit_value;
    offset = offset + 1;
  }
  
  if (str[offset] == '\0') { //fixed
    if (first_char == '-') {
      *result = -*result;
    }
    return 1;
  }
  
  return 0;
} //fixed
