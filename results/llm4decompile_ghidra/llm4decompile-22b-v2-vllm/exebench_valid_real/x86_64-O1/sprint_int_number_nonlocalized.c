int
__attribute__((visibility("hidden")))
snprintf(char *str, int n, const char *format, ...)
{
 int i, j, k, l, m;
 int flag_plus, flag_space, flag_hash, flag_zero, flag_minus;
 int width, precision;
 int base, upper;
 int len, num;
 va_list ap;

 i = 0;
 j = 0;

 if (n < 0)
  n = 0;

 if (n > 9)
  flag_zero = 1;
 else
  flag_zero = 0;

 if (format[0] == '-') {
  flag_minus = 1;
  format++;
 } else {
  flag_minus = 0;
 }

 if (format[0] == '+') {
  flag_plus = 1;
  format++;
 } else {
  flag_plus = 0;
 }

 if (format[0] == ' ') {
  flag_space = 1;
  format++;
 } else {
  flag_space = 0;
 }

 if (format[0] == '#') {
  flag_hash = 1;
  format++;
 } else {
  flag_hash = 0;
 }

 if (format[0] == '0') {
  flag_zero = 1;
  format++;
 } else {
  flag_zero = 0;
 }

 if (format[0] >= '1' && format[0] <= '9') {
  width = 0;

  while (format[0] >= '0' && format[0] <= '9') {
   width = (width * 10) + format[0] - '0';
   format++;
  }
 } else {
  width = 0;
 }

 if (format[0] == '.') {
  format++;
  precision = 0;

  while (format[0] >= '0' && format[0] <= '9') {
   precision = (precision * 10) + format[0] - '0';
   format++;
  }
 } else {
  precision = -1;
 }

 if (format[0] == 'h' || format[0] == 'l' || format[0] == 'L') {
  len = 1;
  upper = 0;

  if (format[0] == 'l') {
   if (format[1] == 'l') {
    len = 2;
    format++;
   }
  }

  if (format[0] == 'h') {
   if (format[1] == 'h') {
    len = 2;
    format++;
   }
  }

  if (format[0] == 'L') {
   upper = 1;
   format++;
  }

  if (len == 1) {
   if (format[0] == 'h') {
    num = va_arg(ap, int);
    num = (short) num;
    format++;
   } else if (format[0] == 'l') {
    num = va_arg(ap, int);
    num = (long) num;
    format++;
   } else if (format[0] == 'L') {
    num = va_arg(ap, int);
    num = (long long) num;
    format++;
   } else {
    num = va_arg(ap, int);
   }
  } else {
   if (format[0] == 'h') {
    num = va_arg(ap, int);
    num = (char) num;
    format++;
   } else if (format[0] == 'l') {
    num = va_arg(ap, int);
    num = (long long) num;
    format++;
   } else if (format[0] == 'L') {
    num = va_arg(ap, int);
    num = (long long) num;
    format++;
   } else {
    num = va_arg(ap, int);
   }
  }

  if (format[0] == 'o') {
   base = 8;
   format++;
  } else if (format[0] == 'x') {
   base = 16;
   format++;
  } else if (format[0] == 'X') {
   base = 16;
   upper = 1;
   format++;
  } else if (format[0] == 'u') {
   base = 10;
   format++;
  } else if (format[0] == 'd') {
   base = 10;
   format++;
  } else if (format[0] == 'i') {
   base = 10;
   format++;
  } else if (format[0] == 'c') {
   base = 0;
   format++;
  } else {
   base = 10;
  }

  if (num < 0) {
   str[i++] = '-';
   num = -num;
  } else if (flag_plus) {
   str[i++] = '+';
  } else if (flag_space) {
   str[i++] = ' ';
  }

  if (base == 0) {
   str[i++] = (char) num;
  } else if (base == 8) {
   if (flag_hash) {
    str[i++] = '0';
   }

   l = 0;
   m = 0;

   do {
    str[i++] = (num % base) + '0';
    num /= base;
    l++;
   } while (num);

   while (l < width) {
    if (flag_zero) {
     str[i++] = '0';
    } else {
     str[i++] = ' ';
    }

    l++;
   }

   if (flag_minus) {
    while (l < width) {
     str[i++] = ' ';
     l++;
    }
   }
  } else if (base == 16) {
   if (flag_hash) {
    str[i++] = '0';
    str[i++] = upper ? 'X' : 'x';
   }

   l = 0;
   m = 0;

   do {
    str[i++] = upper ? "0123456789ABCDEF"[num % base] : "0123456789abcdef"[num % base];
    num /= base;
    l++;
   } while (num);

   while (l < width) {
    if (flag_zero) {
     str[i++] = '0';
    } else {
     str[i++] = ' ';
    }

    l++;
   }

   if (flag_minus) {
    while (l < width) {
     str[i++] = ' ';
     l++;
    }
   }
  } else {
   l = 0;
   m = 0;

   do {
    str[i++] = (num % base) + '0';
    num /= base;
    l++;
   } while (num);

   while (l < width) {
    if (flag_zero) {
     str[i++] = '0';
    } else {
     str[i++] = ' ';
    }

    l++;
   }

   if (flag_minus) {
    while (l < width) {
     str[i++] = ' ';
     l++;
    }
   }
  }
 } else if (format[0] == 's') {
  format++;
  str[i++] = '"';

  while (*format) {
   str[i++] = *format++;
  }

  str[i++] = '"';
 } else if (format[0] == 'c') {
  format++;
  str[i++] = *format++;
 } else if (format[0] == '%') {
  format++;
  str[i++] = '%';
 } else {
  format++;
  str[i++] = *format++;
 }

 str[i] = '\0';

 return i;
}
