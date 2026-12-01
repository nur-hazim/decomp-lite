int is_valid_date(const char *date)
{
 int year, month, day, i;

 if (!date || strlen(date) != 10)
  return 0;

 for (i = 0; i < 10; i++) {
  if (i == 2 || i == 5) {
   if (date[i] != '-')
    return 0;
  } else if (date[i] < '0' || date[i] > '9')
   return 0;
 }

 year = (date[0] - '0') * 10 + (date[1] - '0');
 month = (date[3] - '0') * 10 + (date[4] - '0');
 day = (date[6] - '0') * 10 + (date[7] - '0');

 if (year < 1 || year > 99)
  return 0;

 if (month < 1 || month > 12)
  return 0;

 if (day < 1)
  return 0;

 if (month == 2) {
  if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
   if (day > 29)
    return 0;
  } else {
   if (day > 28)
    return 0;
  }
 } else if (month == 4 || month == 6 || month == 9 || month == 11) {
  if (day > 30)
   return 0;
 } else {
  if (day > 31)
   return 0;
 }

 return 1;
}
