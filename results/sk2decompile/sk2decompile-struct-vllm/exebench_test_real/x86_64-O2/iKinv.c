void FUN_00101100(int param1, int param2, int *param3, int *param4,
                  int *param5) {
  int i = 1;
  int j = param2 - 1;
  *param3 = j;
  while (i <= param1) {
    j--;
    param1 -= i;
    i = i * (param2 - j - 1);
  }
  j++;
  *param3 = j - 1;
  i = param2 - *param3 - 1;
  if (param1 >= i * i) {
    param1 -= i * i;
    if (param1 >= i) {
      param1 -= i;
      if (param1 >= i) {
        *param5 = j + param1 - i;
        *param4 = *param3;
      } else {
        *param5 = j + param1;
        *param4 = *param3 + 1;
      }
    } else {
      *param5 = j + param1;
      *param4 = j + param1 + 1;
    }
  } else {
    *param4 = j + param1 / i;
    *param5 = j + param1 % i + 1;
  }
}
