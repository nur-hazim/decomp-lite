void update_counts(int *dest_table, int *lookup_table, byte shift_amount)
{
  int i;
  int j;
  int *target_ptr;

  for (i = 0; i < 0x200; i++) {
    for (j = 0; j < 4; j++) {
      target_ptr = &dest_table[(i + ((*lookup_table[j + i * 4] >> (shift_amount & 0x1f)) & 3)) * 0x200 + 1]; //fixed
      *target_ptr = *target_ptr + 1;
    }
  }
} //fixed
