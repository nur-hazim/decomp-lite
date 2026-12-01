int
FUN_0010112e(int *ptr, int value, int index, int *total)
{
 int i;

 if (ptr == (int *)0 || value == -1)
  return -1;

 i = (total == (int *)0) ? 0 : *total;

 if (ptr[i] < 0) {
  index -= ptr[i];
  i++;
 }

 while (ptr[i] > value) {
  index--;
  i--;

  if (ptr[i] < 0) {
   index += ptr[i];
   i--;
  }
 }

 while (ptr[i] <= value) {
  index++;
  i++;

  if (ptr[i] < 0) {
   index -= ptr[i];
   i++;
  }
 }

 if (total != (int *)0)
  *total = i - 1;

 return index;
}
