char ** strings_construction(char ** strings, size_t size) {
    if (size == 0) {
        return NULL;
    }

    char ** new_strings = (char **) malloc(size * sizeof(char *));
    if (new_strings == NULL) {
        return NULL;
    }

    char * pattern = "the number of odd elements in the string i of the input.";
    size_t pattern_length = strlen(pattern);

    for (size_t i = 0; i < size; i++) {
        char * string = strings[i];
        int odd_count = 0;
        if (string != NULL) {
            for (size_t j = 0; string[j] != '\0'; j++) {
                if (string[j] == '1' || string[j] == '3' || string[j] == '5' || string[j] == '7' || string[j] == '9') {
                    odd_count++;
                }
            }
        }

        char number[24];
        int number_length = snprintf(number, sizeof(number), "%d", odd_count);
        if (number_length < 0) {
            number_length = 0;
        }

        size_t pattern_i_count = 0;
        for (size_t j = 0; j < pattern_length; j++) {
            if (pattern[j] == 'i') {
                pattern_i_count++;
            }
        }

        size_t new_string_length = pattern_length - pattern_i_count + number_length * pattern_i_count + 1;
        char * new_string = (char *) malloc(new_string_length);
        if (new_string == NULL) {
            new_strings[i] = NULL;
            continue;
        }

        size_t new_string_index = 0;
        for (size_t j = 0; j < pattern_length; j++) {
            if (pattern[j] == 'i') {
                for (int k = 0; k < number_length; k++) {
                    new_string[new_string_index++] = number[k];
                }
            } else {
                new_string[new_string_index++] = pattern[j];
            }
        }
        new_string[new_string_index] = '\0';

        new_strings[i] = new_string;
    }

    return new_strings;
}
