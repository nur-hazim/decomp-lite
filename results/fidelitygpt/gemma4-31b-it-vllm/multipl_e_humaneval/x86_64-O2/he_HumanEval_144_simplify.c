long long calculate_ratio_status(char *str_val1, char *str_val2)
{
  long long num1, den1, num2, den2;
  char *endptr;

  num1 = strtoll(str_val1, &endptr, 10);
  den1 = strtoll(endptr + 1, NULL, 10);
  num2 = strtoll(str_val2, &endptr, 10);
  den2 = strtoll(endptr + 1, NULL, 10);

  long long numerator = num1 * num2;
  long long denominator = den2 * den1;

  if (numerator % denominator == 0) {
    return (numerator / denominator);
  } else {
    return -1; // Or appropriate error value based on CONCAT71 logic
  }
} //fixed
