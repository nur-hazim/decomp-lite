unsigned char *_get_data(unsigned char **map, int size, long length) {
  int i, j, x, y, min;
  int dx[4], dy[4];
  unsigned char *data;
  long k;
  for (i = 0; i < size; i++) {
    for (j = 0; j < size; j++) {
      if (map[i][j] == 1) {
        x = i;
        y = j;
        goto found;
      }
    }
  }
  x = -1;
  y = -1;
found:
  dx[0] = 0;
  dx[1] = 1;
  dx[2] = 0;
  dx[3] = -1;
  dy[0] = 1;
  dy[1] = 0;
  dy[2] = -1;
  dy[3] = 0;
  min = -1;
  for (i = 0; i < 4; i++) {
    int nx = x + dx[i];
    int ny = y + dy[i];
    if (nx >= 0 && nx < size && ny >= 0 && ny < size) {
      if (min == -1 || map[nx][ny] < min) {
        min = map[nx][ny];
      }
    }
  }
  data = (unsigned char *)malloc(length * sizeof(unsigned char));
  if (data != NULL) {
    for (k = 0; k < length; k++) {
      data[k] = (k % 2 == 0) ? 1 : min;
    }
  }
  return data;
}
