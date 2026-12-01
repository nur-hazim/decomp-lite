void FUN_001010f9(int param1, int param2, int *param3, int *param4,
                  int *param5) {
  int i = 1;
  int j = param2 - 1;
  while (i <= param1) {
    j--;
    i = i + (param2 - j - 1) * (param2 - j - 1);
  }
  i -= (param2 - j - 1) * (param2 - j - 1);
  j++;
  *param3 = j - 1;
  int k = param2 - *param3 - 1;
  if (param1 < i + k * k) {
    *param4 = j + param1 / k;
    *param5 = *param3 + 1 + param1 % k;
  } else if (param1 - k * k < k) {
    *param5 = *param3;
    *param4 = j + (param1 - k * k);
  } else if (param1 - k * k - k < k) {
    *param5 = j + 1 + (param1 - k * k - k);
    *param4 = *param3;
  } else {
    *param5 = *param3;
    *param4 = *param3;
  }
}
