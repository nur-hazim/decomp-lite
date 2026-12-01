ull
get_num_of_permutations(ull n) {
 ull result = 1;
 ull i;
 for (i = n; i > 7; i--) {
  result *= i;
  result /= (i - 7);
 }
 for (i = n - 7; i > 2; i--) {
  result *= i;
  result /= (i - 2);
 }
 return result;
}
