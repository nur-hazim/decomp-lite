unsigned int FUN_00101119(const char *date) {
  unsigned int len;
  unsigned int i;
  unsigned int month;
  unsigned int day;
  if (date == NULL) {
    return 0;
  }
  len = strlen(date);
  if (len != 10) {
    return 0;
  }
  for (i = 0; i < 10; i++) {
    if (i == 0 || i == 2 || i == 4 || i == 6 || i == 8) {
      if (date[i] != '-') {
        return 0;
      }
    } else {
      if (date[i] < '0' || date[i] > '9') {
        return 0;
      }
    }
  }
  month = (date[0] - '0') * 10 + (date[1] - '0');
  day = (date[3] - '0') * 10 + (date[4] - '0');
  if (month < 1 || month > 12) {
    return 0;
  }
  if (day < 1 || day > 31) {
    return 0;
  }
  return (month << 8) | (day << 4) | (month >> 8);
}
