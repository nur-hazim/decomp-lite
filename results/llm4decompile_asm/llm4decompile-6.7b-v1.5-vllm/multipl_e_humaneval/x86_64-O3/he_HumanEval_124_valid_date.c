bool sub_1120(char *str)
{
 int month, day;

 if (str == NULL)
  return 0;
 if (strlen(str) != 10)
  return 0;
 if (str[0] < '0' || str[0] > '9')
  return 0;
 if (str[1] < '0' || str[1] > '9')
  return 0;
 if (str[2] != '-')
  return 0;
 if (str[3] < '0' || str[3] > '9')
  return 0;
 if (str[4] < '0' || str[4] > '9')
  return 0;
 if (str[5] != '-')
  return 0;
 if (str[6] < '0' || str[6] > '9')
  return 0;
 if (str[7] < '0' || str[7] > '9')
  return 0;
 if (str[8] < '0' || str[8] > '9')
  return 0;
 if (str[9] < '0' || str[9] > '9')
  return 0;

 month = (str[0] - '0') * 10 + (str[1] - '0');
 day = (str[3] - '0') * 10 + (str[4] - '0');

 if (month < 1 || month > 12)
  return 0;
 if (day < 1)
  return 0;
 if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
  if (day > 31)
   return 0;
 } else if (month == 4 || month == 6 || month == 9 || month == 11) {
  if (day > 30)
   return 0;
 } else {
  if (day > 28)
   return 0;
 }

 return 1;
}
