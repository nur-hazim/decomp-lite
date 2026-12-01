int sub_1119(char *s)
{
 int i;
 int day;
 int month;
 int year;

 if (s == NULL)
  return 0;
 if (strlen(s) != 10)
  return 0;
 for (i = 0; i < 10; i++)
  if (!((s[i] >= '0' && s[i] <= '9') || s[i] == '-'))
   return 0;
 day = (s[0] - '0') * 10 + (s[1] - '0');
 month = (s[3] - '0') * 10 + (s[4] - '0');
 year = (s[6] - '0') * 1000 + (s[7] - '0') * 100 + (s[8] - '0') * 10 + (s[9] - '0');
 if (day < 1 || day > 31)
  return 0;
 if (month < 1 || month > 12)
  return 0;
 if (year < 1000 || year > 9999)
  return 0;
 if (month == 2)
 {
  if (year % 4 == 0)
  {
   if (day > 29)
    return 0;
  }
  else
  {
   if (day > 28)
    return 0;
  }
 }
 if (month == 4 || month == 6 || month == 9 || month == 11)
 {
  if (day > 30)
   return 0;
 }
 return 1;
}
