int FUN_00101120(char *date) {
  int i;
  int month;
  int day;
  int type;
  if (date == NULL) return 0;
  if (strlen(date) != 10) return 0;
  for (i = 0; i < 10; i++) {
    if (i == 0 || i == 3 || i == 6) {
      if (date[i] != '-') return 0;
    } else {
      if (date[i] < '0' || date[i] > '9') return 0;
    }
  }
  month = (date[0] - '0') * 10 + (date[1] - '0');
  day = (date[3] - '0') * 10 + (date[4] - '0');
  if (month < 1 || month > 12) return 0;
  if (day < 1 || day > 31) return 0;
  type = 0;
  if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
    type = 1;
  if (month == 4 || month == 6 || month == 9 || month == 11)
    type = 2;
  if (type == 1 && day == 31) return 0;
  if (type == 2 && day > 29) return 0;
  return 1;
}
