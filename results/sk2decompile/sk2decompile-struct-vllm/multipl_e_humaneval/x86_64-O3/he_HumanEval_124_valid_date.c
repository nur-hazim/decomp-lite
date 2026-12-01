int FUN_00101120(char *date) {
  int len;
  int i;
  int ret;
  int month;
  int day;
  if (date == NULL) return 0;
  len = strlen(date);
  i = 0;
  ret = 0;
  if (len != 10) return 0;
  if (date[0] < '0' || date[0] > '9') return 0;
  if (date[1] < '0' || date[1] > '9') return 0;
  if (date[2] != '-') return 0;
  if (date[3] < '0' || date[3] > '9') return 0;
  if (date[4] < '0' || date[4] > '9') return 0;
  if (date[5] != '-') return 0;
  if (date[6] < '0' || date[6] > '9') return 0;
  if (date[7] < '0' || date[7] > '9') return 0;
  if (date[8] < '0' || date[8] > '9') return 0;
  if (date[9] < '0' || date[9] > '9') return 0;
  month = (date[0] - '0') * 10 + (date[1] - '0');
  day = (date[3] - '0') * 10 + (date[4] - '0');
  if (month < 1 || month > 12) return 0;
  if (day < 0 || day > 31) return 0;
  ret = 1;
  if (month == 2) {
    if (day > 29) ret = 0;
  } else if (month == 4 || month == 6 || month == 9 || month == 11) {
    if (day > 30) ret = 0;
  } else {
    if (day > 31) ret = 0;
  }
  return ret;
}
