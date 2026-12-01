int
is_valid_date(const char *date)
{
 int year, month, day;

 if (!date || strlen(date) != 10)
  return 0;

 if (!isdigit((unsigned char)date[0]) || !isdigit((unsigned char)date[1])
  || date[2] != '-' || !isdigit((unsigned char)date[3])
  || !isdigit((unsigned char)date[4]) || date[5] != '-'
  || !isdigit((unsigned char)date[6]) || !isdigit((unsigned char)date[7])
  || !isdigit((unsigned char)date[8]) || !isdigit((unsigned char)date[9]))
  return 0;

 year = (date[0] - '0') * 10 + (date[1] - '0');
 month = (date[3] - '0') * 10 + (date[4] - '0');
 day = (date[6] - '0') * 10 + (date[7] - '0');

 if (year < 1 || year > 12)
  return 0;

 if (month < 1 || month > 31)
  return 0;

 if ((1 << year) & 0x15aa) {
  if (day < 1 || day > 29)
   return 0;
 } else if ((1 << year) & 0x0a50) {
  if (day < 1 || day > 28)
   return 0;
 } else {
  if (day < 1 || day > 27)
   return 0;
 }

 return 1;
}
