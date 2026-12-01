bool is_perfect_cube(long n)
{
  long root;
  double cube_root;
  
  cube_root = cbrt((double)n);
  root = (long)round(cube_root);
  return (root * root * root == n); //fixed
}
