ull getHuman(ull n) {
 ull result = 1;
 bool flag = false;
 while (n > 0) {
  if (n % 10 % 2 != 0) {
   result *= n % 10;
   flag = true;
  }
  n /= 10;
 }
 if (flag)
  return result;
 else
  return 0;
}
