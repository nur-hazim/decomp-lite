bool is_perfect_cube(long n)
{
  double root = cbrt((double)n);
  long rounded_root = (long)round(root);
  return (rounded_root * rounded_root * rounded_root == n); //fixed
}
