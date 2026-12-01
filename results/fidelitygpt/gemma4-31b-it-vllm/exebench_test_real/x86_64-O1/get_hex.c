bool parse_hex_string(const char *input_str, int length, int *out_value, int *out_consumed) //fixed
{
  char current_char;
  int i;
  int value = 0;
  int consumed = 0;

  for (i = 0; i < length; i++) { //fixed
    current_char = input_str[i]; //fixed
    if (current_char >= '0' && current_char <= '9') { //fixed
      value = (value << 4) + (current_char - '0'); //fixed
    }
    else if (current_char >= 'a' && current_char <= 'f') { //fixed
      value = (value << 4) + (current_char - 'a' + 10); //fixed
    }
    else if (current_char >= 'A' && current_char <= 'F') { //fixed
      value = (value << 4) + (current_char - 'A' + 10); //fixed
    }
    else {
      consumed = i; //fixed
      if (i <= length + 7) { //fixed
        *out_consumed = i;
      } else {
        *out_consumed = 8;
      }
      *out_value = value;
      return (length + 1 < i + 1); //fixed
    }
  } //fixed

  *out_value = value;
  *out_consumed = length;
  return true; //fixed
}
