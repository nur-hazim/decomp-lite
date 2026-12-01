ullong
is_prime(ullong *nums, size_t len)
{
 ullong max = -1;
 ullong sum = 0;
 ullong i;
 ullong j;

 for (i = 0; i < len; i++) {
  if (nums[i] < 2)
   continue;
  if (nums[i] == 2 || nums[i] == 3) {
   if (max == -1)
    max = nums[i];
   else if (max < nums[i])
    max = nums[i];
   continue;
  }
  if (nums[i] % 2 == 0)
   continue;
  if (nums[i] % 3 == 0)
   continue;
  for (j = 5; j * j <= nums[i]; j += 6) {
   if (nums[i] % j == 0)
    break;
   if (nums[i] % (j + 2) == 0)
    break;
  }
  if (j * j > nums[i]) {
   if (max == -1)
    max = nums[i];
   else if (max < nums[i])
    max = nums[i];
  }
 }
 if (max > 0) {
  for (i = max; i > 0; i = i / 10)
   sum += i % 10;
 }
 return sum;
}
