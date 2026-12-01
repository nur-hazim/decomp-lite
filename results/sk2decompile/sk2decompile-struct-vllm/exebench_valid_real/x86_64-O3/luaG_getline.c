int _find_next_level(int *levels, int max_level, int cur_level, int *pos) {
  int i, j;
  int next_level;
  if (levels == NULL || max_level == -1) return -1;
  if (pos == NULL) {
    i = 0;
  } else {
    i = *pos;
  }
  if (levels[i] < 0) {
    cur_level -= levels[i];
    i++;
  }
  while (1) {
    if (levels[i] <= max_level) {
      j = i;
      next_level = cur_level + 1;
      i++;
      while (levels[i] >= 0) {
        next_level++;
        i++;
      }
      next_level -= levels[i];
      i++;
      if (pos == NULL) return next_level;
      *pos = j;
      return next_level;
    }
    cur_level--;
    i--;
    if (levels[i] < 0) {
      cur_level += levels[i];
      i--;
    }
  }
}
