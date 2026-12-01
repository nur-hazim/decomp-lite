ull sub_10f9(ull a, ull b) {
 ull q, r, t;
 q = a;
 r = b;
 if (q < 0) {
  q = -q;
  if (r < 0) {
   r = -r;
  }
 } else {
  t = r;
  r = q % r;
  q = t;
 }
 while (r != 0) {
  t = r;
  r = q % r;
  q = t;
 }
 return q;
}
