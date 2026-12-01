char *
int_to_english(int num)
{
    char *retstr = NULL;
    char *numstr = NULL;
    char *numstrtok = NULL;
    char **numstrarray = NULL;
    int *numintarray = NULL;
    int i = 0;
    int j = 0;
    int k = 0;
    int numstrarraylen = 0;
    size_t retstrsize = 0;
    char *numbers[] = {"zero", "one", "two", "three", "four", "five", "six",
        "seven", "eight", "nine"};

    if (num == 0 || numstr == NULL || numstr[0] == '\0') {
        retstr = malloc(1);
        if (retstr != NULL) {
            retstr[0] = '\0';
        }
        return retstr;
    }

    numstr = malloc(strlen(numstr) + 1);
    if (numstr == NULL) {
        return NULL;
    }
    __memcpy_chk(numstr, numstr, strlen(numstr) + 1, strlen(numstr) + 1);

    numstrarray = malloc(strlen(numstr) * sizeof(char *));
    if (numstrarray == NULL) {
        free(numstr);
        return NULL;
    }

    numstrtok = strtok(numstr, " ");
    while (numstrtok != NULL) {
        numstrarray[numstrarraylen++] = numstrtok;
        numstrtok = strtok(NULL, " ");
    }

    numintarray = malloc(numstrarraylen * sizeof(int));
    if (numintarray == NULL) {
        free(numstr);
        free(numstrarray);
        return NULL;
    }

    for (i = 0; i < numstrarraylen; i++) {
        numintarray[i] = -1;
        for (j = 0; j < 10; j++) {
            if (!strcmp(numstrarray[i], numbers[j])) {
                numintarray[i] = j;
                break;
            }
        }
    }

    for (i = 0; i < numstrarraylen; i++) {
        for (j = i; j < numstrarraylen; j++) {
            if (numintarray[i] > numintarray[j]) {
                k = numintarray[i];
                numintarray[i] = numintarray[j];
                numintarray[j] = k;
            }
        }
    }

    for (i = 0; i < numstrarraylen; i++) {
        retstrsize += strlen(numbers[numintarray[i]]);
        if (i < numstrarraylen - 1) {
            retstrsize++;
        }
    }
    retstrsize++;

    retstr = malloc(retstrsize);
    if (retstr == NULL) {
        free(numstr);
        free(numstrarray);
        free(numintarray);
        return NULL;
    }
    retstr[0] = '\0';

    for (i = 0; i < numstrarraylen; i++) {
        __strcat_chk(retstr, numbers[numintarray[i]], retstrsize);
        if (i < numstrarraylen - 1) {
            __strcat_chk(retstr, " ", retstrsize);
        }
    }

    free(numstr);
    free(numstrarray);
    free(numintarray);

    return retstr;
}
