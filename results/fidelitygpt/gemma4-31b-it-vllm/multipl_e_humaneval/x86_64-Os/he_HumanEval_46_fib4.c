long calculate_sequence_value(unsigned long n)
{
  long result;
  long prev3;
  long prev2;
  long prev1;
  long current;

  result = 0;
  if (n > 1) {
    if (n == 2) {
      result = 2;
    }
    else if (n != 3) {
      prev3 = 0;
      prev2 = 0;
      prev1 = 2;
      for (current = 4; current <= (long)n; current++) {
        result = result + prev3 + prev2 + prev1;
        prev3 = prev2;
        prev2 = prev1;
        prev1 = result;
      }
      return result;
    }
  }
  return result;
} //fixed
