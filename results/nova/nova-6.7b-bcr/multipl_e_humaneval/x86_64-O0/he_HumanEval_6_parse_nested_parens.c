struct Array *func0(char *string) {
    struct Array *array;
    int i, j, k, l, m, n;

    if (string == NULL) {
        return NULL;
    }

    for (i = 0; string[i]!= '\0'; i++) {
        if (string[i]!='') {
            if (i == 0) {
                continue;
            } else {
                i = i - 1;
                break;
            }
        }
    }

    while (1) {
        array = (struct Array *)malloc(sizeof(struct Array));
        if (array == NULL) {
            return NULL;
        }

        for (i = 0, j = 0, k = 0, l = 0; string[i]!= '\0'; i++) {
            if (string[i]!='') {
                if (k == 0) {
                    k++;
                    l = 0;
                }
                if (string[i] == '(') {
                    l++;
                    if (l > j) {
                        j = l;
                    }
                }
                if (string[i] == ')') {
                    l--;
                }
            } else {
                if (k == 0) {
                    continue;
                }
                array->array[m++] = j;
                k = 0;
            }
        }
        array->array[m++] = j;
        return array;
    }
}
