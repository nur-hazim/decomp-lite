ull sub_10f9(ull num) {
 ull count_even = 0;
 ull count_odd = 0;
 ull i;
 ull rem;
 ull div;
 for (i = 1; i <= num; i++) {
  div = i;
  rem = 0;
  while (div != 0) {
   rem = div % 10;
   div = div / 10;
  }
  if (rem == 0) {
   if (i % 2 == 0) {
    count_even++;
   } else {
    count_odd++;
   }
  }
 }
 ull result[2];
 result[0] = count_even;
 result[1] = count_odd;
 return result;
}
