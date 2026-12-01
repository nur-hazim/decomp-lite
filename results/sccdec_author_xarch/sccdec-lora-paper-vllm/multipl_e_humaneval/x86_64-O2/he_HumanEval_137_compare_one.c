
struct Assistant sub_11c0(struct Assistant assistant) {
    double value = 0;
    if (assistant.type == 2) {
        value = assistant.value.int_value;
    } else if (assistant.type == 3) {
        value = assistant.value.float_value;
    } else if (assistant.type == 4) {
        if (assistant.value.string_value) {
            size_t len = strlen(assistant.value.string_value);
            char *str = malloc(len + 1);
            if (str) {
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
    }
    if (assistant.type == 2) {
        if (value < assistant.min.value.int_value) {
            assistant.value.int_value = assistant.min.value.int_value;
        } else if (value > assistant.max.value.int_value) {
            assistant.value.int_value = assistant.max.value.int_value;
        }
    } else if (assistant.type == 3) {
        if (value < assistant.min.value.float_value) {
            assistant.value.float_value = assistant.min.value.float_value;
        } else if (value > assistant.max.value.float_value) {
            assistant.value.float_value = assistant.max.value.float_value;
        }
    } else if (assistant.type == 4) {
        if (assistant.value.string_value) {
            size_t len = strlen(assistant.value.string_value);
            char *str = malloc(len + 1);
            if (str) {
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
        if (value < assistant.min.value.float_value) {
            assistant.value.float_value = assistant.min.value.float_value;
        } else if (value > assistant.max.value.float_value) {
            assistant.value.float_value = assistant.max.value.float_value;
        }
    }
    return assistant;
}
