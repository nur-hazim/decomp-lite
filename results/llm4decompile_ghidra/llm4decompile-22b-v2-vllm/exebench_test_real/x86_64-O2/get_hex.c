int
FUN_00101100(char *arg, int index, int *number, int *length)
{
 int i;

 *number = 0;
 for (i = index; i < index + 8; i++) {
  if (arg[i] >= '0' && arg[i] <= '9') {
   *number = *number * 16 + arg[i] - '0';
  } else if (arg[i] >= 'A' && arg[i] <= 'F') {
   *number = *number * 16 + arg[i] - 'A' + 10;
  } else if (arg[i] >= 'a' && arg[i] <= 'f') {
   *number = *number * 16 + arg[i] - 'a' + 10;
  } else {
   break;
  }
 }
 *length = i - index;
 if (i < index + 8) {
  return i + 1 > index + 1;
 }
 return 0;
}
