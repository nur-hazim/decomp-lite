void _ltoa(char *buf, int val, int digits, int pos) {
  int a;
  int b;
  int c;
  if (digits < 0) digits = 0;
  if (val < 0) {
    buf[0] = '-';
    val = -val;
    pos++;
  } else if (pos) {
    buf[0] = '+';
    pos++;
  }
  a = val / 100000000;
  val -= a * 100000000;
  b = a / 10;
  a -= b * 10;
  if (digits > 9 || b || digits == 10) {
    buf[pos++] = b + '0';
  }
  b = val / 10000000;
  val -= b * 10000000;
  c = b / 10;
  b -= c * 10;
  if (digits > 8 || c || digits == 10) {
    buf[pos++] = c + '0';
  }
  c = b / 10;
  b -= c * 10;
  if (digits > 7 || c || digits == 10) {
    buf[pos++] = b + '0';
  }
  b = val / 1000000;
  val -= b * 1000000;
  c = b / 100;
  b -= c * 100;
  if (digits > 6 || c || digits == 10) {
    buf[pos++] = c + '0';
  }
  c = b / 10;
  b -= c * 10;
  if (digits > 5 || c || digits == 10) {
    buf[pos++] = b + '0';
  }
  b = val / 1000;
  val -= b * 1000;
  c = b / 100;
  b -= c * 100;
  if (digits > 4 || c || digits == 10) {
    buf[pos++] = c + '0';
  }
  c = b / 10;
  b -= c * 10;
  if (digits > 3 || c || digits == 10) {
    buf[pos++] = b + '0';
  }
  b = val / 10;
  val -= b * 10;
  if (digits > 2 || b || digits == 10) {
    buf[pos++] = b + '0';
  }
  b = val;
  if (digits > 1 || b || digits == 10) {
    buf[pos++] = b + '0';
  }
  buf[pos] = 0;
}
