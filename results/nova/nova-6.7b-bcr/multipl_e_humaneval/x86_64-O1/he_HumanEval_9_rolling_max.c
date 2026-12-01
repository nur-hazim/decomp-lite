static size_t func0(const size_t* fileSizes, size_t fileCount)
{
    size_t maxSize = 0;
    size_t i;
    for (i = 0; i < fileCount; ++i) {
        if (fileSizes[i] > maxSize) {
            maxSize = fileSizes[i];
        }
    }
    return maxSize;
}
