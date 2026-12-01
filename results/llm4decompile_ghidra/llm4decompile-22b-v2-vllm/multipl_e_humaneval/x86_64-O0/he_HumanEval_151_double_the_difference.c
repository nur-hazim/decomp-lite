unsigned long long
squares_of_evens(double *arr, unsigned long long len)
{
 unsigned long long i;
 unsigned long long sum = 0;

 for (i = 0; i < len; i++) {
  if (arr[i] >= 0 && arr[i] == (double)(unsigned long long)arr[i] && (unsigned long long)arr[i] % 2)
   sum += (unsigned long long)arr[i] * (unsigned long long)arr[i];
 }

 return sum;
}
