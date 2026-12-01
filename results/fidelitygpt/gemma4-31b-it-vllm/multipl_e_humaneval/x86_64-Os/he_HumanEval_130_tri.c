void generate_sequence(long n)
{
  long *sequence;
  long i;

  sequence = malloc((n + 1) * sizeof(long));
  i = 0;
  if (sequence != NULL) {
    while (i <= n) {
      if ((i & 1) == 0) {
        sequence[i] = (i >> 1) + 1;
      }
      else {
        if (i != 1) {
          sequence[i] = sequence[i - 1] + sequence[i - 2] + 1 + (i >> 1);
        }
        else {
          sequence[i] = 3;
        }
      }
      i++;
    }
  }
} //fixed
