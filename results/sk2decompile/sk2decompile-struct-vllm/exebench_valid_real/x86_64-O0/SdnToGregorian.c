void FUN_001010f9(long a1, int *year, int *month, int *day) {
  int a3, a4, a5;
  int v1, v2;
  if (a1 < 1 || a1 > 2305843009213661905) {
    *year = 0;
    *month = 0;
    *day = 0;
    return;
  }
  a3 = a1 + 32045;
  a4 = (a3 * 4 - 1) % 146097;
  if (a4 < 0) a4 += 3;
  a4 /= 4;
  v1 = (a3 / 146097) * 100 + a4 / 365;
  a4 = (a4 % 365) * 4 + 3;
  a5 = a4 / 153;
  if (a5 >= 10) {
    v1++;
    a5 -= 9;
  } else {
    a5 += 3;
  }
  v2 = (a4 % 153) / 5 + 1;
  v1 -= 4800;
  if (v1 <= 0) v1--;
  *year = v1;
  *month = a5;
  *day = v2;
}
