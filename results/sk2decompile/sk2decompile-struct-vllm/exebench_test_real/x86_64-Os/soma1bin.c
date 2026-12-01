void _flip(int *arr, int len) {
  int i;
  int flag;
  i = 0;
  flag = 1;
  while (i < len) {
    if (flag) {
      if (arr[i] == 0) {
        arr[i] = 1;
        flag = 0;
      } else if (arr[i] == 1) {
        arr[i] = 0;
      }
    }
    i++;
  }
}
