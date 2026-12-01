ull factorial(ull n) {
 ull result = 1;
 for (ull i = 1; i <= n; i++) {
  result *= i;
 }
 return result;
}
