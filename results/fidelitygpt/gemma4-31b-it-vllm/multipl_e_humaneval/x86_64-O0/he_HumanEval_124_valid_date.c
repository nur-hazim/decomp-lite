bool validate_date_format(char *date_str)
{
  int month;
  int day;
  size_t len;
  int i;
  
  if (date_str == NULL) {
    return false;
  }
  
  len = strlen(date_str);
  if (len != 10) {
    return false;
  }
  
  for (i = 0; i < 10; i++) {
    if (i == 2 || i == 5) {
      if (date_str[i] != '-') {
        return false;
      }
    }
    else if (date_str[i] < '0' || date_str[i] > '9') {
      return false;
    }
  }
  
  month = (date_str[0] - '0') * 10 + (date_str[1] - '0'); //fixed
  day = (date_str[3] - '0') * 10 + (date_str[4] - '0'); //fixed
  
  if (month < 1 || month > 12) {
    return false;
  }
  
  if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
    if (day < 1 || day > 31) {
      return false;
    }
  }
  else if (month == 4 || month == 6 || month == 9 || month == 11) {
    if (day < 1 || day > 30) {
      return false;
    }
  }
  else if (month == 2) {
    if (day < 1 || day > 29) {
      return false;
    }
  }
  
  return true; //fixed
}
