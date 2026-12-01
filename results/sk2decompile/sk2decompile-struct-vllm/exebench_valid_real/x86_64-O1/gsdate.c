void FUN_001010f9(int day, int month, int year, int *day_of_year) {
  int doy;
  if (month >= 3) {
    year += 100;
    month -= 3;
  } else {
    year += 99;
    month += 9;
  }
  doy = (1461 * year) / 4 + (153 * month + 2) / 5 + day;
  doy -= 36466;
  if (doy >= 60) doy--;
  *day_of_year = doy;
}
