void calculate_gcd_and_simplify(int *a, int *b)
{
  int temp;
  int x = *a;
  int y = *b;
  
  if ((x != 0) && (y != 0)) {
    while (y != 0) {
      temp = x % y;
      x = y;
      y = temp;
    }
    *a = *a / x;
    *b = *b / x;
  }
} //fixed
