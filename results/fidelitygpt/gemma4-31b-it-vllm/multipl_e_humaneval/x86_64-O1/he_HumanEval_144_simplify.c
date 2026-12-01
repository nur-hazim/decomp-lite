long long calculate_ratio(char *str_val1, char *str_val2)
{
  long long num1, den1, num2, den2;
  char *endptr;

  num1 = strtoll(str_val1, &endptr, 10);
  den1 = strtoll(endptr + 1, NULL, 10);
  num2 = strtoll(str_val2, &endptr, 10);
  den2 = strtoll(endptr + 1, NULL, 10);

  long long numerator = num1 * num2;
  long long denominator = den2 * den1;

  if (denominator == 0) {
    return 0; // Handle division by zero
  }

  return (numerator / denominator); //fixed
}
