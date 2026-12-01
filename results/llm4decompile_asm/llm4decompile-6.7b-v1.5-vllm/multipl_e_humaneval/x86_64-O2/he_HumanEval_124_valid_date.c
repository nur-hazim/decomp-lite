bool sub_1120(char *str)
{
 int month, day;

 if (str == NULL) {
  return 0;
 }

 if (strlen(str) != 10) {
  return 0;
 }

 for (int i = 0; i < 10; i++) {
  if (i == 2 || i == 5) {
   if (str[i] != '-') {
    return 0;
   }
  } else {
   if (str[i] < '0' || str[i] > '9') {
    return 0;
   }
  }
 }

 month = (str[0] - '0') * 10 + (str[1] - '0');
 day = (str[3] - '0') * 10 + (str[4] - '0');

 if (month < 1 || month > 12) {
  return 0;
 }

 if (day < 1 || day > 31) {
  return 0;
 }

 if (month == 2) {
  if (day > 29) {
   return 0;
  }
 } else if (month == 4 || month == 6 || month == 9 || month == 11) {
  if (day > 30) {
   return 0;
  }
 }

 return 1;
}
