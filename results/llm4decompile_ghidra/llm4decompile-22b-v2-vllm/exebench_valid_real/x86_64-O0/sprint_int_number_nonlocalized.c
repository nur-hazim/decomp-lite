int
__snprintf(char *buf, int n, const char *fmt, int i, int precision, int width)
{
 int len = 0;
 int flag = 0;
 int base;
 int d;
 int upper = 0;
 int noprecision = 0;
 int zeropad = 0;
 int pos;
 int f;
 int w;
 int p;

 if (precision < 0) {
  precision = 0;
 }
 if (width < 0) {
  width = 0;
 }
 if (width > 9) {
  flag = 1;
 }
 if (i < 0) {
  i = -i;
  buf[len++] = '-';
 } else {
  if (i > 0) {
   flag = 1;
  }
  if (upper) {
   buf[len++] = '+';
  }
 }

 if (precision == 0) {
  noprecision = 1;
 }
 if (zeropad) {
  flag = 1;
 }

 base = 10;
 switch (fmt) {
 case 'X':
  upper = 1;
 case 'x':
  base = 16;
  break;
 case 'o':
  base = 8;
  break;
 case 'b':
  base = 2;
  break;
 case 's':
  return __sprint_string((char *)i, buf + len, n - len);
 case 'c':
  buf[len++] = i;
  break;
 }

 if (base == 10) {
  if (zeropad) {
   while (width > 0) {
    if (width <= precision) {
     flag = 1;
    }
    buf[len++] = '0';
    width--;
   }
  }
  do {
   d = (i % base);
   i = (i / base);
   if (i == 0) {
    flag = 1;
   }
   if (flag) {
    buf[len++] = d + '0';
   }
   precision--;
  } while (precision > 0);
 } else {
  do {
   d = (i % base);
   i = (i / base);
   if (d == 0) {
    flag = 1;
   }
   if (flag) {
    if (upper) {
     buf[len++] = "0123456789ABCDEF"[d];
    } else {
     buf[len++] = "0123456789abcdef"[d];
    }
   }
   precision--;
  } while (precision > 0);
 }

 if (!flag) {
  buf[len++] = '0';
 }
 buf[len] = '\0';
 return len;
}
