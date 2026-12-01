static size_t func0(const size_t *samplesSizes, size_t nbSamples) {
  size_t total = 0;
  size_t i;
  for (i = 0; i < nbSamples; ++i) {
    size_t sampleSize = samplesSizes[i];
    if (sampleSize == 0) {
      return 0;
    }
    total += sampleSize;
  }
  return total;
}
