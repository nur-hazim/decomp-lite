void _make_name(unsigned char *first, unsigned char *middle,
                unsigned char *last, unsigned char *name) {
  int i;
  name[0] = first[0];
  i = 1;
  while (first[i] != 0) {
    if (first[i] == 'O' || first[i] == 'I' || first[i] == 'U' ||
        first[i] == 'A' || first[i] == 'I') {
      name[i] = first[i];
      i++;
      break;
    }
    i++;
  }
  name[i] = middle[0];
  i++;
  name[i] = last[0];
  i++;
  name[i] = 0;
}
