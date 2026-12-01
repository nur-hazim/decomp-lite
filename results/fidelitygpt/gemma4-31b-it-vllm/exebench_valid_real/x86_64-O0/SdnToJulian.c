void calculate_coordinates(long input_val, int *out_x, int *out_y, int *out_z)
{
  long temp_val;
  int x, y, z;
  long remainder;
  int intermediate_val;

  if (((0 < input_val) && (input_val < 0x1fffffffffff82ae)) && (-0x2000000000000001 < input_val)) {
    temp_val = input_val * 4 + 127531; //fixed
    long quotient = temp_val / 1461; //fixed
    if ((quotient < 0x80000000) && (-0x80000001 < quotient)) {
      x = (int)quotient;
      remainder = temp_val % 1461; //fixed
      if (remainder < 0) {
        remainder = remainder + 3; //fixed
      }
      intermediate_val = ((int)(remainder >> 2) + 1) * 5 - 3; //fixed
      y = intermediate_val / 153; //fixed
      if (y < 10) {
        y = y + 3; //fixed
      }
      else {
        x = x + 1;
        y = y - 9; //fixed
      }
      x = x - 4800; //fixed
      if (x < 1) { //fixed
        x = x - 1; //fixed
      }
      *out_x = x;
      *out_y = y;
      *out_z = (int)(((long)intermediate_val % 153) / 5) + 1; //fixed
      return; //fixed
    }
  }
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
  return; //fixed
}
