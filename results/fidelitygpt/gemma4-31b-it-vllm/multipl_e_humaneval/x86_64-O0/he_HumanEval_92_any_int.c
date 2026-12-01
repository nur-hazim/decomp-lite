int check_triangle_validity(int side1_type, long side1_val, int side2_type, long side2_val, int side3_type, long side3_val)
{
  if ((side1_type == 2) && (side2_type == 2) && (side3_type == 2)) {
    if ((side3_val == side2_val + side1_val) ||
        (side2_val == side3_val + side1_val) ||
        (side1_val == side3_val + side2_val)) {
      return 1;
    }
  }
  return 0;
} //fixed
