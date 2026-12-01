char* to_words(char* s) {
    if (s == NULL || strlen(s) == 0) {
        char* ret = (char*) malloc(1);
        if (ret == NULL) return NULL;
        ret[0] = '\0';
        return ret;
    }

    char* names[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};

    char* copy = (char*) malloc(strlen(s) + 1);
    if (copy == NULL) return NULL;
    strcpy(copy, s);

    char** tokens = (char**) malloc(strlen(s) * sizeof(char*));
    if (tokens == NULL) {
        free(copy);
        return NULL;
    }

    int index = 0;
    char* token = strtok(copy, " ");
    while (token != NULL) {
        tokens[index++] = token;
        token = strtok(NULL, " ");
    }

    if (index == 0) {
        free(copy);
        free(tokens);
        char* ret = (char*) malloc(1);
        if (ret == NULL) return NULL;
        ret[0] = '\0';
        return ret;
    }

    int* numbers = (int*) malloc(index * sizeof(int));
    if (numbers == NULL) {
        free(copy);
        free(tokens);
        return NULL;
    }

    for (int i = 0; i < index; i++) {
        numbers[i] = -1;
        for (int j = 0; j < 10; j++) {
            if (!strcmp(tokens[i], names[j])) {
                numbers[i] = j;
                break;
            }
        }
    }

    for (int i = 0; i < index - 1; i++) {
        for (int j = i + 1; j < index; j++) {
            if (numbers[i] > numbers[j]) {
                int tmp = numbers[i];
                numbers[i] = numbers[j];
                numbers[j] = tmp;
            }
        }
    }

    size_t total_length = 0;
    for (int i = 0; i < index; i++) {
        total_length += strlen(names[numbers[i]]);
        if (i < index - 1) total_length++;
    }

    char* ret = (char*) malloc(total_length + 1);
    if (ret == NULL) {
        free(copy);
        free(tokens);
        free(numbers);
        return NULL;
    }

    ret[0] = '\0';
    for (int i = 0; i < index; i++) {
        strcat(ret, names[numbers[i]]);
        if (i < index - 1) {
            size_t cur_length = strlen(ret);
            ret[cur_length] = ' ';
            ret[cur_length + 1] = '\0';
        }
    }

    free(copy);
    free(tokens);
    free(numbers);

    return ret;
}
