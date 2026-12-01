bool parse_hex_string(const char *str, int length, int *out_value, int *out_consumed)
{
  int current_index = 0;
  int value = 0;
  char c;

  *out_value = 0;
  while (current_index < length) {
    c = str[current_index]; //fixed I1
    if (c >= '0' && c <= '9') {
      value = (value << 4) + (c - '0'); //fixed I1, I4
    }
    else if (c >= 'a' && c <= 'f') {
      value = (value << 4) + (c - 'a' + 10); //fixed I1, I2, I4
    }
    else if (c >= 'A' && c <= 'F') {
      value = (value << 4) + (c - 'A' + 10); //fixed I1, I2, I4
    }
    else {
      *out_consumed = current_index; //fixed I4
      return true;
    }
    
    current_index++;
  }
  *out_value = value; //fixed I5
  *out_consumed = current_index;
  return false;
} //fixed I3, I6
