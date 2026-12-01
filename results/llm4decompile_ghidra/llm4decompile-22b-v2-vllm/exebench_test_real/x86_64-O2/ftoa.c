char *
dtoa(double n, char *buf, int p)
{
    char *s = buf;
    int sign;
    long i, f;
    int k;

    if (n < 0) {
 *s++ = '-';
 n = -n;
    }
    if (p < 0) {
 if (n < 1.0) {
     if (n == 0.0) {
  *s++ = '0';
     }
     p = 6;
 } else if (n < 10.0) {
     if (n == 0.0) {
  *s++ = '0';
     }
     p = 5;
 } else if (n < 100.0) {
     if (n == 0.0) {
  *s++ = '0';
     }
     p = 4;
 } else if (n < 1000.0) {
     if (n == 0.0) {
  *s++ = '0';
     }
     p = 3;
 } else if (n < 10000.0) {
     if (n == 0.0) {
  *s++ = '0';
     }
     p = 2;
 } else if (n < 100000.0) {
     if (n == 0.0) {
  *s++ = '0';
     }
     p = 1;
 } else {
     p = 0;
 }
    }
    if (p > 13) {
 p = 13;
    }
    i = (long) n;
    f = (long) ((n - i) * 10000000.0);
    if (i == 0) {
 *s++ = '0';
    } else {
 while (i > 0) {
     *s++ = '0' + i % 10;
     i /= 10;
 }
 while (s > buf && s[-1] >= '0' && s[-1] <= '9') {
     char c = s[-1];
     *--s = *buf;
     *buf++ = c;
 }
    }
    if (p > 0) {
 *s++ = '.';
 while (p > 0) {
     *s++ = '0' + f % 10;
     f /= 10;
     p--;
 }
    }
    *s = '\0';
    while (*--s == '0') {
 ;
    }
    if (*s == '.') {
 s[1] = '0';
 s[2] = '\0';
    }
    return buf;
}
