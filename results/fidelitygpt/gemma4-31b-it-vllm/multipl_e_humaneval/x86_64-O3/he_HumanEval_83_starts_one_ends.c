long calculate_value(long n)

{
  long result;
  long i;
  
  result = 1;
  if (n != 1) {
    if (2 < n) {
      i = 2;
      result = 18; //fixed
      do {
        i = i + 1;
        result = result * 10;
      } while (n != i);
      return result;
    }
    result = 18; //fixed
  }
  return result;
} //fixed
