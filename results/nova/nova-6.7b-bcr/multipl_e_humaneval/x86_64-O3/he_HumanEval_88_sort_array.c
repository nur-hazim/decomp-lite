static size_t func0(const size_t *samplesSizes, size_t nbSamples,
                                 ZDICT_random_params_t parameters) {
    size_t* sampleSizes = (nbSamples? ALLOC(size_t, nbSamples) : NULL);
    size_t i, j;
    size_t pass;
    size_t total = 0;

    if (!sampleSizes) {
        return 0;
    }

    total = parameters.sample(sampleSizes, nbSamples);

    for (i=0; i<nbSamples; i++) {
        size_t sampleSize = sampleSizes[i];
        size_t k = (samplesSizes[i] + (sampleSize & 1)) & ~1;
        for (j=i+1; j<nbSamples; j++) {
            if (sampleSizes[j] > k) {
                sampleSizes[j] = sampleSizes[i];
                sampleSizes[i] = k;
                break;
            }
        }
        if (j == nbSamples) {
            sampleSizes[i] = k;
            total++;
        }
    }

    for (pass=0; pass<total; pass++) {
        size_t sampleSize = sampleSizes[pass];
        for (i=pass+1; i<total; i++) {
            if (sampleSizes[i] > sampleSize) {
                sampleSizes[i] = sampleSizes[pass];
                sampleSizes[pass] = sampleSize;
                break;
            }
        }
    }

    return total;
}
