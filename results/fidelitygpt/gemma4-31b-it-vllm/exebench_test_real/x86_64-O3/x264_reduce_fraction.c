void calculate_gcd_and_simplify(int *a, int *b)
{
  int val_a;
  int val_b;
  int temp;
  
  val_a = *a;
  val_b = *b;
  if ((val_a != 0) && (val_b != 0)) {
    temp = val_a % val_b;
    while (temp != 0) {
      int next_temp = val_b % temp;
      val_b = temp;
      temp = next_temp;
    }
    *a = val_a / val_b;
    *b = *b / val_b;
  }
} //fixed
