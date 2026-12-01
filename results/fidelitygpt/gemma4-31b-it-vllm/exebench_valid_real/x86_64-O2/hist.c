void update_hash_table(int *table, int *buckets, byte shift_amount)
{
  int i;
  int j;
  int bucket_index;

  for (i = 0; i < 0x200; i++) {
    for (j = 0; j < 4; j++) {
      bucket_index = (i + 1 + (buckets[i * 4 + j] >> (shift_amount & 0x1f) & 3) * 0x200);
      table[bucket_index]++;
    }
  }
} //fixed
