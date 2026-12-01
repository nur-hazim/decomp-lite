void calculate_gcd_and_simplify(int *a, int *b)
{
  int val_a;
  int val_b;
  int temp;
  
  val_a = *a;
  val_b = *b;
  if ((val_a != 0) && (val_b != 0)) {
    while (val_b != 0) {
      temp = val_a % val_b;
      val_a = val_b;
      val_b = temp;
    }
    *a = *a / val_a;
    *b = *b / val_a;
  }
} //fixed
