void _encrypt(char *str) {
  int key = 0;
  int key_arr[3] = {3, 1, 2};
  int i;
  for (i = 0; str[i] != '\0'; i++) {
    str[i] += key_arr[key];
    key++;
    if (key == 3) {
      key = 0;
    }
  }
}
