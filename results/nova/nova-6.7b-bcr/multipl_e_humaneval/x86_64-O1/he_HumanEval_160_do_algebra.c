static size_t func0(const BYTE *const dict, size_t dictSize,
                                    const BYTE *const data, size_t dataSize)
{
    if (dataSize == 0)
        return 0;
    {
        BYTE *const subDict = malloc(dataSize * sizeof(BYTE));
        BYTE *const subData = malloc(dataSize * sizeof(BYTE));
        if (subDict == NULL || subData == NULL) {
            free(subDict);
            free(subData);
            return 0;
        }
        subDict[0] = data[0];
        int subDictSize = 0;
        int subDataSize = 0;
        int i;
        for (i = 1; i < (int)dataSize; i++) {
            int j;
            for (j = i - 1; j >= 0; j--) {
                if (data[i] == data[j]) {
                    subDict[subDictSize++] = data[i];
                    break;
                }
            }
            if (j < 0) {
                subDict[subDictSize++] = data[i];
            }
            subData[subDataSize++] = data[i];
        }
        for (i = subDataSize - 1; i >= 0; i--) {
            subData[i] = dict[subData[i]];
        }
        subDataSize = (int)search_subDict(subDict, subDictSize, subData, dataSize);
        free(subDict);
        free(subData);
        return subDataSize;
    }
}
