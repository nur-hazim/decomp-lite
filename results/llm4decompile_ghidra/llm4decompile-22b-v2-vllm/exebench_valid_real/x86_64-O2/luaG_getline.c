int
FUN_00101160(int *ptr, int value, int index, int *pos)
{
 int i;

 if (ptr == (int *)0 && value == -1)
  return -1;
 i = (pos == (int *)0) ? 0 : *pos;
 if (ptr[i] < 0) {
  index -= ptr[i];
  i++;
 }
 for (;;) {
  while (ptr[i] > value) {
   index--;
   if (ptr[--i] < 0) {
    index += ptr[i];
    i--;
   }
  }
  do {
   index++;
   if (ptr[++i] < 0) {
    index -= ptr[i];
    i++;
   }
  } while (ptr[i] <= value);
  if (pos != (int *)0)
   *pos = i - 1;
  return index - 1;
 }
}
