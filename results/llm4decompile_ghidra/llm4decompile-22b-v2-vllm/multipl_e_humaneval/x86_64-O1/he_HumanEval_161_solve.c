char *reverse(char *str)
{
    char *start = str;
    char *end = str;
    char *result = NULL;
    char *tmp = NULL;
    int i = 0;
    int j = 0;
    int upper = 0;
    size_t len = 0;

    if (str == NULL) {
        return NULL;
    }

    len = strlen(str);
    for (i = 0; i < len; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z')) {
            upper = 1;
            break;
        }
    }

    result = (char *)malloc(len + 1);
    if (result == NULL) {
        return NULL;
    }

    if (upper) {
        for (i = 0; i < len; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                result[i] = str[i] - 32;
            } else if (str[i] >= 'A' && str[i] <= 'Z') {
                result[i] = str[i] + 32;
            } else {
                result[i] = str[i];
            }
        }
    } else {
        tmp = start;
        for (i = 0, j = len - 1; i < len; i++, j--) {
            result[i] = start[j];
        }
    }
    result[len] = '\0';

    return result;
}
