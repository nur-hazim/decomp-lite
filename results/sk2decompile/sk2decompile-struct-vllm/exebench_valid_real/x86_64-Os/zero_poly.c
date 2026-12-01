void _clear_cache(unsigned int *cache) {
  unsigned int i;
  for (i = 0; i < 20; i++) {
    *cache = 0;
    cache++;
  }
}
