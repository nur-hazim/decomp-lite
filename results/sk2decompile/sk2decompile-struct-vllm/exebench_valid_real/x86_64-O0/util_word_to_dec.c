void _itoa(char *str, unsigned int num) {
  int i;
  char tmp[10];
  char *ptr;
  unsigned int n;
  for (i = 0; i < 10; i++) {
    tmp[i] = '0';
  }
  tmp[10 - 1] = '\0';
  i = 10 - 1;
  n = num;
  while (n != 0) {
    tmp[i] = (n % 10) + '0';
    n /= 10;
    i--;
  }
  i = 0;
  while (tmp[i] == '0' && i < 10 - 1) {
    i++;
  }
  ptr = str;
  while (tmp[i] != '\0') {
    *ptr = tmp[i];
    ptr++;
    i++;
  }
  *ptr = '\0';
}
