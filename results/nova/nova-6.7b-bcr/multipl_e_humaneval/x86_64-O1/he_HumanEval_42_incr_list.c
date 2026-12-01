static size_t func0(const size_t *samplesSizes, size_t nbSamples) {
  size_t total = 0;
  size_t i;
  for (i = 0; i < nbSamples; ++i) {
    size_t sampleSize = samplesSizes[i];
    if (SIZE_MAX - total < sampleSize) {
      return SIZE_MAX;
    }
    total += sampleSize;
  }
  return total;
}
