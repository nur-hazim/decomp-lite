
struct Assistant sub_11c0(struct Assistant assistant) {
    double value = 0;
    if (assistant.type == 2) {
        if (assistant.value.int_value < assistant.value.int_value2) {
            return assistant;
        }
    } else if (assistant.type == 3) {
        if (assistant.value.double_value < assistant.value.double_value2) {
            return assistant;
        }
    } else if (assistant.type == 4) {
        if (assistant.value.string_value != NULL) {
            size_t len = strlen(assistant.value.string_value);
            char *str = malloc(len + 1);
            if (str == NULL) {
                return assistant;
            }
            __memcpy_chk(str, assistant.value.string_value, len + 1, len + 1);
            for (size_t i = 0; i < len; i++) {
                if (str[i] == ',') {
                    str[i] = '.';
                }
            }
            value = strtod(str, NULL);
            free(str);
        }
    }
    if (assistant.type2 == 2) {
        if (value < assistant.value2.int_value) {
            return assistant;
        }
    } else if (assistant.type2 == 3) {
        if (value < assistant.value2.double_value) {
            return assistant;
        }
    } else if (assistant.type2 == 4) {
        if (assistant.value2.string_value != NULL) {
            size_t len = strlen(assistant.value2.string_value);
            char *str = malloc(len + 1);
            if (str == NULL) {
                return assistant;
            }
            __memcpy_chk(str, assistant.value2.string_value, len + 1, len + 1);
            for (size_t i = 0; i < len; i++) {
                if (str[i] == ',') {
                    str[i] = '.';
                }
            }
            double value2 = strtod(str, NULL);
            free(str);
            if (value < value2) {
                return assistant;
            }
        }
    }
    return assistant;
}
