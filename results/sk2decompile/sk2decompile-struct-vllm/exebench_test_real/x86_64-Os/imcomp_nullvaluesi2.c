int _replace_short(short *array, long n, short old, short new, int *status)
{
  long i;
  for (i = 0; i < n; i++) {
    if (array[i] == old) {
      array[i] = new;
    }
  }
  return (*status);
}
