CollatzReturn _collatz(unsigned long n) {
  unsigned long size = 16;
  unsigned long length = 0;
  unsigned long *sequence = malloc(size * sizeof(unsigned long));
  unsigned long current = n;
  while (current != 1) {
    if (current % 2 != 0) {
      if (length == size) {
        sequence = realloc(sequence, size * 2 * sizeof(unsigned long));
        size *= 2;
      }
      sequence[length] = current;
      length++;
    }
    if (current % 2 == 0) {
      current /= 2;
    } else {
      current = current * 3 + 1;
    }
  }
  if (length == size) {
    sequence = realloc(sequence, (size + 1) * sizeof(unsigned long));
  }
  sequence[length] = 1;
  length++;
  unsigned long i;
  for (i = 1; i < length; i++) {
    unsigned long value = sequence[i];
    unsigned long j = i;
    while (j - 1 >= 0 && sequence[j - 1] > value) {
      sequence[j] = sequence[j - 1];
      j--;
    }
    sequence[j] = value;
  }
  CollatzReturn ret = {length, sequence};
  return ret;
}
