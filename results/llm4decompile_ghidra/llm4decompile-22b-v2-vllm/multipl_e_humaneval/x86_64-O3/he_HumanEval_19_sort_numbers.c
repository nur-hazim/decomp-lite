char * int_to_english(int n) {
    char *ret = NULL;
    char *numbers[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    char *input = NULL;
    char **tokens = NULL;
    int *nums = NULL;
    size_t size = 0;
    size_t tokens_size = 0;
    size_t nums_size = 0;
    size_t output_size = 0;
    int i = 0;
    int j = 0;
    int k = 0;
    int tmp = 0;

    if (n == 0) {
        ret = (char *) malloc(1);
        if (ret == NULL) {
            return NULL;
        }

        ret[0] = '\0';
        return ret;
    }

    input = (char *) malloc(strlen(n) + 1);
    if (input == NULL) {
        return NULL;
    }

    __memcpy_chk(input, n, strlen(n) + 1, strlen(n) + 1);

    tokens_size = strlen(n);
    tokens = (char **) malloc(tokens_size * sizeof(char *));
    if (tokens == NULL) {
        free(input);
        return NULL;
    }

    i = 0;
    for (char *token = strtok(input, " "); token != NULL; token = strtok(NULL, " ")) {
        tokens[i] = token;
        i++;
    }

    nums_size = i;
    nums = (int *) malloc(nums_size * sizeof(int));
    if (nums == NULL) {
        free(input);
        free(tokens);
        return NULL;
    }

    for (i = 0; i < nums_size; i++) {
        nums[i] = -1;
        for (j = 0; j < 10; j++) {
            if (!strcmp(tokens[i], numbers[j])) {
                nums[i] = j;
                break;
            }
        }
    }

    for (i = 0; i < nums_size; i++) {
        for (j = i + 1; j < nums_size; j++) {
            if (nums[i] > nums[j]) {
                tmp = nums[i];
                nums[i] = nums[j];
                nums[j] = tmp;
            }
        }
    }

    for (i = 0; i < nums_size; i++) {
        output_size += strlen(numbers[nums[i]]) + 1;
    }

    for (i = 0; i < nums_size; i++) {
        output_size += strlen(numbers[nums[i]]);
    }

    output_size++;

    ret = (char *) malloc(output_size);
    if (ret == NULL) {
        free(input);
        free(tokens);
        free(nums);
        return NULL;
    }

    ret[0] = '\0';
    for (i = 0; i < nums_size; i++) {
        ret = __strcat_chk(ret, numbers[nums[i]], output_size);
        ret = __strcat_chk(ret, " ", output_size);
    }

    for (i = 0; i < nums_size; i++) {
        ret = __strcat_chk(ret, numbers[nums[i]], output_size);
    }

    free(input);
    free(tokens);
    free(nums);

    return ret;
}
