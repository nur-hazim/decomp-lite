int _f_get_fat_entry(unsigned int fat_entry, unsigned long *fat_entry_ptr) {
  fat_entry_ptr[0] = (fat_entry >> 16) & 0xfffff;
  fat_entry_ptr[1] = (fat_entry >> 24) & 0xfffff;
  fat_entry_ptr[1] |= (fat_entry << 8) & 0xfffff;
  return 0;
}
