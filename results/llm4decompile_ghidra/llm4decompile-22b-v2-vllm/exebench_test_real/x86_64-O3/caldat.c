void FUN_00101100(long long l1, int *nMonth, int *nDay, int *nYear)
{
 int nLunarDay;
 int nLunar11;
 int nLunarYear;
 int nDayInLunarMonth;
 int nDayInLunarYear;
 int nLunarLeap;
 int nDayInLunarLeap;
 int nDayInLunarNonLeap;
 int nDayInLunarYearTemp;
 int nDayTemp;
 int nMonthTemp;
 int nYearTemp;


 if (l1 > 2315188)
 {
  nDayTemp = (int)((l1 - 1948440) + 49) % 36524;
  nDayTemp = (int)((nDayTemp * 11) + 14) / 36524;
  nDayTemp = (int)(l1 - (36524 * nDayTemp + 1948440));

  nDayTemp += 14;
 }
 else
 {
  nDayTemp = (int)l1;
 }


 nDayTemp += 483201;

 nLunarDay = (int)((nDayTemp * 36524) + 30) / 35435;

 nDayInLunarMonth = (int)((nDayTemp - 1) % 35435);


 nLunar11 = (int)((nLunarDay % 11) + 1);


 nYearTemp = (int)(nLunarDay / 11);


 nMonthTemp = (int)((nDayInLunarMonth * 10) + 345) / 55;


 nDayInLunarMonth = (int)((nDayInLunarMonth - 1) - (int)((nDayInLunarMonth * 10) / 55) * 29);


 if (nMonthTemp > 12)
 {
  nMonthTemp = nMonthTemp - 12;
 }


 if (nMonthTemp >= 11)
 {
  nYearTemp += 1;
 }


 *nDay = nDayInLunarMonth;
 *nMonth = nMonthTemp;
 *nYear = nYearTemp;


 if (*nMonth > 3)
 {
  *nYear -= 1;
 }


 if (*nYear <= 0)
 {
  *nYear -= 1;
 }

 return;
}
