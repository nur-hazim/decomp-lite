int
FUN_001010f9(char *arg, int32 *result)
{
  int i;
  *result = 0;
  for (i = 0; arg[i] != 0; i++) {
    if (arg[i] < '0' || arg[i] > '9') {
      return 1;
    }
    *result *= 10;
    *result += arg[i] - '0';
  }
  return 0;
}
