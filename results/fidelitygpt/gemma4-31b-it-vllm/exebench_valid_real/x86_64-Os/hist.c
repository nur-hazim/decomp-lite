void update_frequency_table(int *table, int *config, byte shift_amount)
{
  int i;
  int j;
  int index;

  for (i = 0; i < 0x200; ++i) {
    for (j = 0; j < 4; ++j) {
      index = (i + 1 + ((config[j] >> (shift_amount & 0x1f) & 3) * 0x200));
      table[index]++;
    }
    config += 4;
  }
} //fixed
