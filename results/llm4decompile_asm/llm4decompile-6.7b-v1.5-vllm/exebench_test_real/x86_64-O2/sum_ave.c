void add_i32x2(i32x2 a, i32x2 b, i32 *hp, f64 *sp) {
  *hp = a.x + b.x;
  *sp = (f64)(a.x + b.x) * 1.5;
}
