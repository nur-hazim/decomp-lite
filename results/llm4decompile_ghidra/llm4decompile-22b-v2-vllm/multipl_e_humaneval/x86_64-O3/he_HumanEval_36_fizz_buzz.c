long long int FUN_00101100(long long int N)
{
 long long int i, ans, temp;
 ans = 0;
 for (i = 0; i < N; i++) {
  temp = i;
  while (temp > 0) {
   if (temp % 10 == 7)
    ans++;
   temp = temp / 10;
  }
 }
 return ans;
}
