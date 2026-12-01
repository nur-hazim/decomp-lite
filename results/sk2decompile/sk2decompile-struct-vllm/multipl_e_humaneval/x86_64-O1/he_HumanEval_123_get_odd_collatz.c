t_sequence FUN_00101139(unsigned long param1) {
  t_sequence seq;
  int i, j, k;
  unsigned long tmp;
  seq.size = 16;
  seq.length = 0;
  seq.values = malloc(seq.size * sizeof(unsigned long));
  if (param1 == 1) {
    seq.values[0] = 1;
    seq.length = 1;
    return seq;
  }
  while (param1 != 1) {
    if (param1 % 2 == 0) {
      param1 /= 2;
    } else {
      param1 = 3 * param1 + 1;
      if (seq.length == seq.size) {
        seq.size *= 2;
        seq.values = realloc(seq.values, seq.size * sizeof(unsigned long));
      }
      seq.values[seq.length] = param1;
      seq.length++;
    }
  }
  if (seq.length == seq.size) {
    seq.size++;
    seq.values = realloc(seq.values, seq.size * sizeof(unsigned long));
  }
  seq.values[seq.length] = 1;
  seq.length++;
  for (i = 1; i < seq.length; i++) {
    tmp = seq.values[i];
    k = i - 1;
    while (k >= 0 && seq.values[k] > tmp) {
      seq.values[k + 1] = seq.values[k];
      k--;
    }
    seq.values[k + 1] = tmp;
  }
  return seq;
}
