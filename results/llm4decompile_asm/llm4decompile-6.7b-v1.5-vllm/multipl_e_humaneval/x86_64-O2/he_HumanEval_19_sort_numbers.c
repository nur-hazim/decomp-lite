char *
num2words(char *num)
{
    char *ret;
    char *num_copy;
    char *num_copy_copy;
    char *token;
    char *tokens[10];
    char *words[10] = {
        "zero", "one", "two", "three", "four", "five", "six", "seven", "eight",
        "nine"
    };
    int i, j, k, l, n, len;
    int *num_int;

    if (num == NULL || *num == '\0') {
        ret = malloc(1);
        if (ret == NULL) {
            return NULL;
        }
        *ret = '\0';
        return ret;
    }

    len = strlen(num) + 1;
    num_copy = malloc(len);
    if (num_copy == NULL) {
        return NULL;
    }
    __memcpy_chk(num_copy, num, len, len);

    num_copy_copy = malloc(len * sizeof(char *));
    if (num_copy_copy == NULL) {
        free(num_copy);
        return NULL;
    }

    token = strtok(num_copy, " ");
    i = 0;
    while (token != NULL) {
        tokens[i] = token;
        token = strtok(NULL, " ");
        i++;
    }
    n = i;

    num_int = malloc(n * sizeof(int));
    if (num_int == NULL) {
        free(num_copy);
        free(num_copy_copy);
        return NULL;
    }

    for (i = 0; i < n; i++) {
        num_int[i] = -1;
        for (j = 0; j < 10; j++) {
            if (!strcmp(tokens[i], words[j])) {
                num_int[i] = j;
                break;
            }
        }
    }

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (num_int[i] > num_int[j]) {
                k = num_int[i];
                num_int[i] = num_int[j];
                num_int[j] = k;
            }
        }
    }

    len = 0;
    for (i = 0; i < n; i++) {
        len += strlen(words[num_int[i]]);
        if (i < n - 1) {
            len++;
        }
    }
    len++;

    ret = malloc(len);
    if (ret == NULL) {
        free(num_copy);
        free(num_copy_copy);
        free(num_int);
        return NULL;
    }
    *ret = '\0';

    for (i = 0; i < n; i++) {
        __strcat_chk(ret, words[num_int[i]], len);
        if (i < n - 1) {
            __strcat_chk(ret, " ", len);
        }
    }

    free(num_copy);
    free(num_copy_copy);
    free(num_int);

    return ret;
}
