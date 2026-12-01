void _increment_index(int *index1, int *index2) {
  *index1 = *index1 + 1;
  *index2 = *index2 + 1;
  if (*index1 == 5) {
    *index1 = 0;
  }
  if (*index2 == 5) {
    *index2 = 0;
  }
}
