int _lw6ker_map_is_valid(char *map) {
  char state;
  char c;
  if (map == NULL) return 0;
  state = 0;
  while (1) {
    c = *map;
    if (c == 0) return 0;
    if (state == 0) {
      if (c == '[') state = 1;
    } else if (state == 1) {
      if (c == '[') state = 2;
    } else if (state == 2) {
      if (c == ']') state = 3;
    } else if (state == 3) {
      if (c == ']') return 1;
    }
    map++;
  }
}
