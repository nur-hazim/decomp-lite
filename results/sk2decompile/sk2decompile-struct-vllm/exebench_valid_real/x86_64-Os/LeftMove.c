void _rotate_left(unsigned int *state) {
  unsigned int tmp = state[15];
  int i;
  for (i = 15; i > 0; i--) {
    state[i] = state[i - 1];
  }
  state[0] = tmp;
}
