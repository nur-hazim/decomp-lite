void _init_table(unsigned int *table) {
  int i;
  for (i = 0; i < 16; i++) {
    table[i] = 0;
  }
  for (i = 0; i < 16; i += 5) {
    table[i] = 0x100;
  }
}
