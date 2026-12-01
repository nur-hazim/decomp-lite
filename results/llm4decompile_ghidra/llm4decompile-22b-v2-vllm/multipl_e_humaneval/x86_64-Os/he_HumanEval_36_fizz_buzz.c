long long int FUN_001010f9(long long int n)
{
 long long int i, ans, temp;
 ans = 0;
 for (i = 0; i < n; i++) {
  if (i % 11 == 0 || i % 13 == 0) {
   temp = i;
   while (temp != 0) {
    if (temp % 10 == 7)
     ans++;
    temp = temp / 10;
   }
  }
 }
 return ans;
}
