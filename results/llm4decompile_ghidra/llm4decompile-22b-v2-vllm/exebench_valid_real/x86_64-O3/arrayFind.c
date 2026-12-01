int
FUN_00101120(int value, int *array, int size)
{
 int i;
 int index = -1;
 for (i = 0; i < size; i++) {
  if (array[i] == value) {
   index = i;
   break;
  }
 }
 if (index == -1) {
  return -1;
 }
 for (i = index; i > 0; i--) {
  array[i] = array[i - 1];
 }
 array[0] = value;
 return 0;
}
