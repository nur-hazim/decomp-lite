ull sub_10f9(ull a, ull b) {
 ull r;
 ull q;
 ull ua;
 ull ub;
 ua = a;
 ub = b;
 if (ua < 0) {
  ua = -ua;
 }
 if (ub < 0) {
  ub = -ub;
 }
 r = ua;
 q = 0;
 while (r >= ub) {
  r = r - ub;
  q = q + 1;
 }
 return q;
}
