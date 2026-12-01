void generate_sequence(unsigned long size)
{
  long *sequence;

  sequence = malloc((size + 1) * sizeof(long));
  if (sequence == NULL || (long)size < 0) {
    return;
  }

  for (unsigned long i = 0; i <= size; i++) {
    if (i == 0) {
      sequence[0] = 1;
    } else if (i == 1) {
      sequence[1] = 3;
    } else {
      if ((i & 1) == 0) {
        sequence[i] = (i >> 1) + 1;
      } else {
        sequence[i] = sequence[i - 2] + sequence[i - 1] + 1 + (i >> 1);
      }
    }
  }
} //fixed
