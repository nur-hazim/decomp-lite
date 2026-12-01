void calculate_cross_product_2d(int x1, int y1, int x2, int y2, int *result_det, int *result_prod)
{
  *result_det = x1 * y2 - x2 * y1;
  *result_prod = y1 * y2;
} //fixed
