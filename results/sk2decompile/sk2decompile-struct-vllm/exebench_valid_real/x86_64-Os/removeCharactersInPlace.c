void _strdel(char *str, char *del) {
  char *p, *q, c;
  p = str;
  do {
    c = *p;
    q = del;
    if (c == 0) {
      *p = 0;
      return;
    }
    do {
      if (q[1] == 0) {
        if (c != *q) {
          *p = c;
          p++;
        }
        break;
      }
      q++;
    } while (c != *q);
    p++;
  } while (1);
}
