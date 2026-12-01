struct stemmer_t
stemmer(char *word)
{
    struct stemmer_t stemmer;
    size_t i;
    size_t j;
    size_t n;

    if (word == NULL) {
        stemmer.word = NULL;
        stemmer.length = 0;
        return stemmer;
    }

    stemmer.length = 0;
    for (i = 0; word[i] != '\0'; i++) {
        if (word[i] == ' ') {
            i++;
        } else if (word[i] == 'o') {
            stemmer.length++;
            if (word[i + 1] == '|') {
                i += 2;
            } else {
                i++;
            }
        } else if (word[i] == '.') {
            if (word[i + 1] == '|') {
                stemmer.length++;
                i += 2;
            } else {
                i++;
            }
        } else {
            i++;
        }
    }

    if (stemmer.length == 0) {
        stemmer.word = NULL;
        stemmer.length = 0;
        return stemmer;
    }

    stemmer.word = (size_t *)malloc(stemmer.length * sizeof(size_t));
    if (stemmer.word == NULL) {
        stemmer.word = NULL;
        stemmer.length = 0;
        return stemmer;
    }

    j = 0;
    for (i = 0; word[i] != '\0' && j < stemmer.length; i++) {
        if (word[i] == ' ') {
            i++;
        } else if (word[i] == 'o') {
            if (word[i + 1] == '|') {
                stemmer.word[j] = 2;
                i += 2;
                j++;
            } else {
                stemmer.word[j] = 4;
                i++;
                j++;
            }
        } else if (word[i] == '.') {
            if (word[i + 1] == '|') {
                stemmer.word[j] = 1;
                i += 2;
                j++;
            } else {
                i++;
            }
        } else {
            i++;
        }
    }

    return stemmer;
}
