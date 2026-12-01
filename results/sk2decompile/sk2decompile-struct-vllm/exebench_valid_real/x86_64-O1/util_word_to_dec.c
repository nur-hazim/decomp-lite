void _itoa(char *str, unsigned int num) {
  char tmp[11];
  int i, j;
  char c;
  for (i = 0; i < 10; i++) tmp[i] = '0';
  tmp[10] = 0;
  i = 9;
  while (num > 0) {
    c = num % 10;
    tmp[i] = c + '0';
    num /= 10;
    i--;
  }
  i = 0;
  while (tmp[i] == '0') {
    i++;
    if (i >= 9) break;
  }
  j = 0;
  while (tmp[i] != 0) {
    str[j] = tmp[i];
    i++;
    j++;
  }
  str[j] = 0;
}
