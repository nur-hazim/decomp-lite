static inline size_t func0(const size_t *samplesSizes, size_t nbSamples) {
    size_t totalSize = 0;
    size_t *samples = NULL;
    size_t i, j;

    
    if (nbSamples == 0) {
        return 0;
    }

    samples = (size_t *)alloc_orDie(nbSamples * sizeof(size_t));

    
    for (i = 0; i < nbSamples; ++i) {
        for (j = 0; j < i; ++j) {
            if (samples[j] == samplesSizes[i]) {
                samples[j] = 1;
                samples[i] = 1;
            }
        }
    }

    
    for (i = 0; i < nbSamples; ++i) {
        if (samples[i] == 0) {
            ++totalSize;
        }
    }

    
    if (totalSize == 0) {
        free(samples);
        return 0;
    }

    
    size_t *samplesUnique = (size_t *)alloc_orDie(totalSize * sizeof(size_t));
    size_t k = 0;
    for (i = 0; i < nbSamples; ++i) {
        if (samples[i] == 0) {
            samplesUnique[k] = samplesSizes[i];
            ++k;
        }
    }

    free(samples);
    return totalSize;
}
