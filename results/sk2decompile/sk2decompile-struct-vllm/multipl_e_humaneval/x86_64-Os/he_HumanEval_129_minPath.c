unsigned char *_get_data(unsigned char **map, int map_size, long data_size) {
  int start_x = -1;
  int start_y = -1;
  int i;
  int j;
  for (i = 0; i < map_size; i++) {
    for (j = 0; j < map_size; j++) {
      if (map[i][j] == 1) {
        start_x = i;
        start_y = j;
        goto end;
      }
    }
  }
end:;
  int dir[4][2] = {{-1, 1}, {0, 0}, {1, -1}, {0, 0}};
  int min_value = -1;
  int k;
  for (k = 0; k < 4; k++) {
    int x = start_x + dir[k][0];
    int y = start_y + dir[k][1];
    if (x >= 0 && x < map_size && y >= 0 && y < map_size) {
      if (min_value == -1 || map[x][y] < min_value) {
        min_value = map[x][y];
      }
    }
  }
  unsigned char *data =
      (unsigned char *)malloc(data_size * sizeof(unsigned char));
  if (data != NULL) {
    for (i = 0; i < data_size; i++) {
      data[i] = (i % 2 == 0) ? 1 : min_value;
    }
  }
  return data;
}
