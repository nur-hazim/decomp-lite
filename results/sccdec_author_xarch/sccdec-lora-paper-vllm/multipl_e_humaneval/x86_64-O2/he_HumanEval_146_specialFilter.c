ullong count_human(ullong *arr, ullong size) {
 ullong i, count = 0;
 for (i = 0; i < size; i++) {
  if (arr[i] < 11)
   continue;
  if (arr[i] % 2 == 0)
   continue;
  ullong j = arr[i];
  while (j > 0) {
   if (j % 10 > 1 && j % 2 == 1)
    count++;
   j /= 10;
  }
 }
 return count;
}
