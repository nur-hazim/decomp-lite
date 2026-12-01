void calculate_gcd_and_simplify(int *a, int *b)
{
  int val_a;
  int val_b;
  
  val_a = *a;
  val_b = *b;
  if ((val_a != 0) && (val_b != 0)) {
    int temp_b = val_b;
    int temp_a = val_a;
    while (temp_a % temp_b != 0) {
      int remainder = temp_a % temp_b;
      temp_a = temp_b;
      temp_b = remainder;
    }
    int gcd = temp_b;
    *a = val_a / gcd;
    *b = val_b / gcd;
  }
} //fixed
