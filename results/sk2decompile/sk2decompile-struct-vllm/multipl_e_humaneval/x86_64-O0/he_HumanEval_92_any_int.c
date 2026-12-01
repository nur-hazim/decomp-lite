int _is_isosceles_triangle(int a, int b, int c, int d, int e, int f) {
  if (a != 2 || c != 2 || e != 2) {
    return 0;
  }
  if (b + d == e || b == e + d || d + e == b) {
    return 1;
  }
  return 0;
}
