void FUN_001010f9(long long iDate, int *piMonth, int *piDay, int *piYear)
{
 int l;
 double d;

 if(iDate > 2299172LL) {
  d = (double)(iDate - 1948440LL) / 36524.2191;
  l = (int)d;
  *piDay = (int)(iDate - 1948440LL - (long)(36524.2191 * l));
  *piYear = 4716LL + l - 1;
 } else {
  *piDay = (int)(iDate % 36564LL);
  if(*piDay == 0) *piDay = 36564LL;
  *piYear = (int)((iDate - *piDay) / 36564LL);
 }

 d = (*piDay - 1461LL) / 365.2423;
 l = (int)d;
 *piDay = (int)((*piDay - 1461LL) % 365.2423);
 if(*piDay == 0) {
  *piDay = 365;
  l--;
 }
 *piMonth = (int)((l * 12 + *piDay) / 30.6001);
 *piDay = (int)((l * 12 + *piDay) % 30.6001);
 if(*piMonth > 12) *piMonth -= 12;
 if(*piMonth > 10) *piYear++;
 if(*piMonth < 3) *piYear--;

}
