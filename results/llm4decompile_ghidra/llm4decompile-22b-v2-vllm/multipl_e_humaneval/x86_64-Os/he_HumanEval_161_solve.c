char *
string_reverse(char *string)
{
    char *new_string;
    size_t length;
    size_t i;
    int need_reverse;

    if (string == NULL) {
        return NULL;
    }

    length = strlen(string);

    need_reverse = 0;
    for (i = 0; i < length; i++) {
        if ((string[i] >= 'a' && string[i] <= 'z') ||
            (string[i] >= 'A' && string[i] <= 'Z')) {
            need_reverse = 1;
            break;
        }
    }

    new_string = (char *)malloc(length + 1);
    if (new_string == NULL) {
        return NULL;
    }

    if (need_reverse) {
        for (i = 0; i < length; i++) {
            if (string[i] >= 'a' && string[i] <= 'z') {
                new_string[i] = string[i] - 'a' + 'A';
            } else if (string[i] >= 'A' && string[i] <= 'Z') {
                new_string[i] = string[i] - 'A' + 'a';
            } else {
                new_string[i] = string[i];
            }
        }
    } else {
        for (i = 0; i < length; i++) {
            new_string[i] = string[length - 1 - i];
        }
    }

    new_string[length] = '\0';

    return new_string;
}
