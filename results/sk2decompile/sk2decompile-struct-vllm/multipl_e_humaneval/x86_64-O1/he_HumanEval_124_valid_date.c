unsigned long FUN_00101119(char* date) {
  int i;
  int month;
  int day;
  int mask;
  unsigned long result = 0;
  if (date == NULL) return 0;
  if (strlen(date) != 10) return 0;
  for (i = 0; i < 10; i++) {
    if (i == 2 || i == 5) {
      if (date[i] != '-') return 0;
    } else {
      if (date[i] < '0' || date[i] > '9') return 0;
    }
  }
  month = (date[0] - '0') * 10 + (date[1] - '0');
  day = (date[3] - '0') * 10 + (date[4] - '0');
  if (month < 1 || month > 12) return 0;
  if (day < 1 || day > 31) return 0;
  mask = 1 << (month - 1);
  if (mask & 0x000001F8) {
    if (mask & 0x00000110) {
      if (day > 30) return 0;
    } else {
      if (day > 31) return 0;
    }
  } else {
    if (mask & 0x00000100) {
      if (day > 29) return 0;
    } else {
      if (day > 28) return 0;
    }
  }
  result = 1;
  return result;
}
