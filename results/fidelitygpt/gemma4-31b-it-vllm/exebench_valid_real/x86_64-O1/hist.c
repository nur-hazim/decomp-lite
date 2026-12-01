void update_hash_table(long table_base, int *hash_keys, byte shift_amount)
{
  int *entry_ptr;
  int i;
  int j;

  for (i = 0; i < 0x200; ++i) {
    for (j = 0; j < 4; ++j) {
      entry_ptr = (int *)(table_base + (long)(i + 1 + (*(hash_keys + j) >> (shift_amount & 0x1f) & 3U) * 0x200) * 4); //fixed
      *entry_ptr = *entry_ptr + 1;
    }
    hash_keys = hash_keys + 4;
  }
} //fixed
