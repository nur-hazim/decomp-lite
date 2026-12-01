bool check_triangle_inequality(void)
{
  int side1_type;
  long side1_val;
  int side2_type;
  long side2_val;
  int side3_type;
  long side3_val;
  bool is_valid;

  is_valid = false;
  if ((side1_type == 2) && (side2_type == 2) && (side3_type == 2)) {
    if ((side1_val + side2_val != side3_val) && (side1_val + side3_val != side2_val)) {
      is_valid = (side2_val + side3_val == side1_val);
    }
  }
  return is_valid;
} //fixed
