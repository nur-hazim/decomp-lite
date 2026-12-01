unsigned char *_get_min_value_for_all_pixels(unsigned char **image, int width,
                                             long size) {
  int first_row = -1;
  int first_col = -1;
  for (int i = 0; i < width; i++) {
    for (int j = 0; j < width; j++) {
      if (image[i][j] == 1) {
        first_row = i;
        first_col = j;
        break;
      }
    }
    if (first_row != -1) {
      break;
    }
  }
  unsigned char min_value = -1;
  int row_offset[4] = {-1, 1, 0, 0};
  int col_offset[4] = {0, 0, -1, 1};
  for (int i = 0; i < 4; i++) {
    int row = first_row + row_offset[i];
    int col = first_col + col_offset[i];
    if (row >= 0 && row < width && col >= 0 && col < width) {
      if (min_value == -1 || image[row][col] < min_value) {
        min_value = image[row][col];
      }
    }
  }
  unsigned char *result =
      (unsigned char *)malloc(size * sizeof(unsigned char));
  if (result != NULL) {
    for (long i = 0; i < size; i++) {
      if (i % 2 == 0) {
        result[i] = 1;
      } else {
        result[i] = min_value;
      }
    }
  }
  return result;
}
