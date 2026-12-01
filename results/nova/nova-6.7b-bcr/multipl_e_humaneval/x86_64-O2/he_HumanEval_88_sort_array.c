static size_t func0(const size_t *samplesSizes, size_t nbSamples,
                                 ZDICT_random_params_t parameters) {
  size_t sampleSize, sampleNb;
  size_t* sortedSizes;
  size_t nbSortedSamples = 0;

  if (nbSamples == 0) {
    return 0;
  }

  sortedSizes = (size_t*)ZSTD_malloc(nbSamples * sizeof(size_t), parameters.customMem);
  if (sortedSizes == NULL) {
    return 0;
  }

  sortedSizes = generateSortedSamples(sortedSizes, samplesSizes, nbSamples, parameters);

  sampleSize = sortedSizes[0];
  nbSortedSamples = 1;

  for (sampleNb = 1; sampleNb < nbSamples; sampleNb++) {
    if (samplesSizes[sampleNb] > sampleSize) {
      sampleSize = sortedSizes[sampleNb];
      nbSortedSamples++;
    } else {
      sortedSizes[sampleNb] = sampleSize;
    }
  }

  return nbSortedSamples;
}
