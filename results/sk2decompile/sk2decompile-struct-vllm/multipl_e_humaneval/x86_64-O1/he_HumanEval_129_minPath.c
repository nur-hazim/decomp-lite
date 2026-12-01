unsigned long *_get_data(unsigned long **data, int size, unsigned long length) {
  int x = -1;
  int y = -1;
  for (int i = 0; i < size; i++) {
    for (int j = 0; j < size; j++) {
      if (data[i][j] == 1) {
        x = j;
        y = i;
        break;
      }
    }
  }
  int dir[][2] = {{-1, 1}, {0, 0}, {0, 0}, {-1, 1}};
  unsigned long min = 0xffffffff;
  for (int i = 0; i < 4; i++) {
    int ny = y + dir[i][0];
    int nx = x + dir[i][1];
    if (ny >= 0 && ny < size && nx >= 0 && nx < size) {
      if (data[ny][nx] < min) {
        min = data[ny][nx];
      }
    }
  }
  unsigned long *ret = (unsigned long *)malloc(length * sizeof(unsigned long));
  if (ret != NULL) {
    for (unsigned long i = 0; i < length; i++) {
      if (i % 2 == 0) {
        ret[i] = 1;
      } else {
        ret[i] = min;
      }
    }
  }
  return ret;
}
