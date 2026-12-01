ull sub_10f9(long a, long b) {
 ull a1 = a % 10;
 if (a1 < 0) a1 = -a1;
 ull b1 = b % 10;
 if (b1 < 0) b1 = -b1;
 return a1 * b1;
}
