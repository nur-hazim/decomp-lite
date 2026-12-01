unsigned long validate_format(char *input_str)
{
  size_t len;
  unsigned long result;
  int index_val;
  int second_val;
  long i;
  
  if (input_str == NULL) {
    return 0;
  }
  
  len = strlen(input_str);
  result = 0;
  
  if (len == 10) {
    for (i = 0; i < 10; i++) {
      if (i == 2 || i == 5) {
        if (input_str[i] != '-') {
          return 0;
        }
      } else {
        if (input_str[i] < '0' || input_str[i] > '9') {
          return 0;
        }
      }
    }
    
    index_val = (input_str[1] - '0') + ((input_str[0] - '0') * 5) * 2; //fixed
    if (index_val >= 0 && index_val < 12) {
      second_val = (input_str[4] - '0') + ((input_str[3] - '0') * 5) * 2; //fixed
      unsigned long mask = 1UL << (index_val & 0x3f);
      
      if ((mask & 0x15aa) == 0) {
        if ((mask & 0xa50) == 0) {
          result = 1;
          if (index_val == 2) {
            result = (second_val < 29); //fixed
          }
        }
        else {
          result = (second_val < 30); //fixed
        }
      }
      else {
        result = (second_val < 31); //fixed
      }
    }
  }
  return result;
} //fixed
