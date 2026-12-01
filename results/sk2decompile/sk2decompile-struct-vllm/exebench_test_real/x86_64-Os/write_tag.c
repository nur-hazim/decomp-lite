void _hash_init(unsigned char *hash, unsigned char seed) {
  unsigned long seed_long;
  seed_long = (unsigned long)seed * 72340172838076673;
  *(unsigned long *)hash = seed_long;
  *(short *)(hash + 4) = (short)seed_long;
}
