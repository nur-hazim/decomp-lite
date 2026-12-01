pair func1(int n) {
  pair p;
  p.odd = 0;
  p.even = 0;
  int i, r, rev, temp;
  for (i = 1; i <= n; i++) {
    rev = 0;
    temp = i;
    while (temp != 0) {
      r = temp % 10;
      rev = rev * 10 + r;
      temp = temp / 10;
    }
    if (i == rev) {
      if (i % 2 == 0) {
        p.even++;
      } else {
        p.odd++;
      }
    }
  }
  return p;
}
