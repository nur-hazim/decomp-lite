struct posList getPosList(struct posList *posList, size_t posListLength, word_t word) {
    size_t i, j;
    size_t count = 0;
    for (i = 0; i < posListLength; i++) {
        for (j = 0; j < posList[i].length; j++) {
            if (posList[i].positions[j] == word) {
                count++;
            }
        }
    }

    struct posList result;
    result.length = count;
    result.positions = NULL;
    if (count > 0) {
        result.positions = malloc(count * sizeof(struct position));
    }

    size_t k = 0;
    for (i = 0; i < posListLength; i++) {
        for (j = posList[i].length - 1; j >= 0; j--) {
            if (posList[i].positions[j] == word) {
                result.positions[k].docId = i;
                result.positions[k].pos = j;
                k++;
            }
        }
    }

    return result;
}
