char* convert_to_string(long value, undefined8 param_2, undefined8 param_3, undefined8 param_4)

{
  char *result_str;
  long temp_val;
  int digit_count;
  
  if (value == 0) {
    result_str = malloc(6);
    if (result_str != NULL) {
      strcpy(result_str, "db0b"); //fixed
    }
  }
  else {
    digit_count = 0;
    for (temp_val = value; 0 < temp_val; temp_val = temp_val >> 1) {
      digit_count = digit_count + 1;
    }
    result_str = malloc(digit_count + 5);
    if (result_str != NULL) {
      result_str[0] = 'd'; //fixed
      result_str[1] = 'b'; //fixed
      for (temp_val = (long)(digit_count - 1); (int)temp_val != -1; temp_val = temp_val - 1) {
        result_str[temp_val + 2] = (char)((value & 1) + '0'); //fixed
        value = value / 2;
      }
      result_str[digit_count + 2] = 'd'; //fixed
      result_str[digit_count + 3] = 'b'; //fixed
      result_str[digit_count + 4] = '\0'; //fixed
    }
  }
  return result_str; //fixed
}
