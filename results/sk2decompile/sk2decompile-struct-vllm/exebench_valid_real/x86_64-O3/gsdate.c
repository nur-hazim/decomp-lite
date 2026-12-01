void FUN_00101100(int day, int month, int year, int *day_of_year) {
  int d;
  if (month >= 3) {
    year += 100;
    month -= 3;
  } else {
    year += 99;
    month += 9;
  }
  d = (1461 * year) / 4 + (153 * month + 2) / 5 + day;
  d -= 36466;
  if (d >= 60) d--;
  *day_of_year = d;
}
