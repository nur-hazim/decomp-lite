void _rotate_left(int *reg) {
  int temp = reg[15];
  int i;
  for (i = 15; i >= 0; i--) {
    reg[i] = reg[i - 1];
  }
  reg[0] = temp;
}
