int validate_and_process_string(char *input_str)
{
  int first_digit_val;
  int second_digit_val;
  size_t len;
  unsigned long bit_mask;
  unsigned int result_val;
  
  if (input_str == NULL) {
    return 0;
  }

  len = strlen(input_str);

  // Validate format: 10 chars, digits at 0,1,4,6,7,8,9 and hyphens at 2,5 //fixed I3
  if (len == 10 && 
      isdigit(input_str[0]) && isdigit(input_str[1]) && 
      input_str[2] == '-' && isdigit(input_str[3]) && 
      isdigit(input_str[4]) && input_str[5] == '-' && 
      isdigit(input_str[6]) && isdigit(input_str[7]) && 
      isdigit(input_str[8]) && isdigit(input_str[9])) { //fixed I3
    
    first_digit_val = (input_str[0] - '0') * 10 + (input_str[1] - '0'); //fixed I2
    
    if (first_digit_val < 12) {
      second_digit_val = input_str[3] - '0'; //fixed I2
      bit_mask = 1L << (first_digit_val & 0x3f);
      result_val = (input_str[4] - '1') + second_digit_val * 2; //fixed I2
      
      if ((bit_mask & 0x15aa) != 0) {
        return (result_val < 0x1f); //fixed I6, I4
      }
      if ((bit_mask & 0xa50) == 0) {
        return (result_val < 0x1d); //fixed I6, I4
      }
      return (result_val < 0x1e); //fixed I6, I4
    }
  }
  return 0; //fixed I4, I5
} //fixed
