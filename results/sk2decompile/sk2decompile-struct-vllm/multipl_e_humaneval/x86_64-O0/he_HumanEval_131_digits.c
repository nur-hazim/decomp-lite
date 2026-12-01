long long FUN_001010f9(long long param1) {
  long long result = 1;
  int flag = 0;
  long long tmp = param1;
  if (param1 == 0) {
    result = 0;
  } else {
    while (tmp > 0) {
      long long digit = tmp % 10;
      if (digit % 2 != 0) {
        result *= digit;
        flag = 1;
      }
      tmp /= 10;
    }
    if (!flag) {
      result = 0;
    }
  }
  return result;
}
