int
FUN_001010f9(char *arg, int start, int *num, int *num_digits)
{
 int i;

 *num = 0;
 for (i = start; i < start + 8; i++) {
  if (arg[i] >= '0' && arg[i] <= '9') {
   *num *= 16;
   *num += arg[i] - '0';
  } else if (arg[i] >= 'A' && arg[i] <= 'F') {
   *num *= 16;
   *num += arg[i] - 'A' + 10;
  } else if (arg[i] >= 'a' && arg[i] <= 'f') {
   *num *= 16;
   *num += arg[i] - 'a' + 10;
  } else {
   break;
  }
 }

 *num_digits = i - start;
 if (i > start + 7)
  *num_digits = 8;

 return (i + 1 > start + 1);
}
