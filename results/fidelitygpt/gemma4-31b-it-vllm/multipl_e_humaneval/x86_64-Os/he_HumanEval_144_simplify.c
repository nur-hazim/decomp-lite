long long calculate_ratio_and_remainder(char *str_val1, char *str_val2)
{
  long long num1, den1, num2, den2;
  char *endptr;

  num1 = strtoll(str_val1, &endptr, 10);
  den1 = strtoll(endptr + 1, NULL, 10);
  num2 = strtoll(str_val2, &endptr, 10);
  den2 = strtoll(endptr + 1, NULL, 10);

  long long dividend = num1 * num2;
  long long divisor = den2 * den1;

  if (dividend % divisor == 0) {
    return (dividend / divisor) << 8; // Simplified logic from CONCAT71 and modulo check //fixed
  } else {
    return 0; //fixed
  }
}
