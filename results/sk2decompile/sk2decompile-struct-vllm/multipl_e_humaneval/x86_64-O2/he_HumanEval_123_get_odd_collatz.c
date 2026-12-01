CollatzSequence _collatz(unsigned long n) {
  CollatzSequence seq;
  unsigned long m;
  unsigned long i;
  unsigned long j;
  seq.capacity = 16;
  seq.length = 0;
  seq.sequence = malloc(seq.capacity * sizeof(unsigned long));
  if (n == 1) {
    seq.sequence[0] = 1;
    seq.length = 1;
    return seq;
  }
  while (n != 1) {
    m = n;
    while (m % 2 == 0) {
      m /= 2;
    }
    if (m == 1) {
      n /= 2;
      continue;
    }
    if (seq.length == seq.capacity) {
      seq.capacity *= 2;
      seq.sequence = realloc(seq.sequence, seq.capacity * sizeof(unsigned long));
    }
    seq.sequence[seq.length] = n;
    seq.length++;
    n = (n * 3 + 1) / 2;
  }
  seq.sequence[seq.length] = 1;
  seq.length++;
  for (i = 1; i < seq.length; i++) {
    j = i;
    while (j > 0 && seq.sequence[j - 1] > seq.sequence[j]) {
      unsigned long tmp = seq.sequence[j - 1];
      seq.sequence[j - 1] = seq.sequence[j];
      seq.sequence[j] = tmp;
      j--;
    }
  }
  return seq;
}
