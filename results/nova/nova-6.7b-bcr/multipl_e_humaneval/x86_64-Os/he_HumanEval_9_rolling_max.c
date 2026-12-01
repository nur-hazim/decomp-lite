static size_t func0(const size_t *samplesSizes, size_t nbSamples) {
  size_t maxSize = 0;
  for (size_t i = 0; i < nbSamples; ++i) {
    if (maxSize < samplesSizes[i]) {
      maxSize = samplesSizes[i];
    }
  }
  return maxSize;
}
