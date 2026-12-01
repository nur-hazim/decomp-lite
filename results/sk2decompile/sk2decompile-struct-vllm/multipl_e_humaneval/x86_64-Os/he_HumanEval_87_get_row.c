t_coord *_find_coords(t_coord *coords, unsigned long ncoords,
                      unsigned long value) {
  unsigned long nfound = 0;
  unsigned long i, j, k;
  t_coord *c = coords;
  t_coord *found;
  for (i = 0; i != ncoords; i++) {
    for (j = 0; j != c->x; j++) {
      if (c->y[j] == value) {
        nfound++;
      }
    }
    c++;
  }
  found = NULL;
  if (nfound > 0) {
    found = (t_coord *)malloc(nfound * sizeof(t_coord));
  }
  i = 0;
  for (nfound = 0; nfound != ncoords; nfound++) {
    c = coords + nfound;
    j = c->x;
    while (--j >= 0) {
      if (c->y[j] == value) {
        k = i;
        found[k].x = nfound;
        found[k].y = j;
        i++;
      }
    }
  }
  return found;
}
