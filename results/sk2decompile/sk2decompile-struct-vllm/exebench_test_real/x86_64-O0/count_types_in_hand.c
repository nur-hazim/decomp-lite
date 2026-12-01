void _count_unique_values(int (*data)[2], int *unique_count) {
  int i, j;
  *unique_count = 0;
  for (i = 0; i < 5; i++) {
    j = 0;
    while (j < i && data[i][1] != data[j][1]) {
      j++;
    }
    if (i == j) {
      (*unique_count)++;
    }
  }
}
