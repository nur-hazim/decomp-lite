struct Array
filter_odds(struct Array array)
{
    if (array.length == 0) {
        return array;
    }

    unsigned long *temp = malloc(array.length * sizeof(unsigned long));
    if (temp == NULL) {
        return array;
    }

    unsigned long index = 0;
    for (unsigned long i = 0; i < array.length; i++) {
        unsigned long number = array.data[i];
        unsigned long remainder = number;
        int is_odd = 1;
        while (remainder > 0) {
            if (remainder % 2 == 0) {
                is_odd = 0;
                break;
            }
            remainder /= 10;
        }
        if (is_odd) {
            temp[index++] = number;
        }
    }


    for (unsigned long i = 1; i < index; i++) {
        unsigned long key = temp[i];
        long j = i - 1;
        while ((j >= 0) && (temp[j] > key)) {
            temp[j + 1] = temp[j];
            j = j - 1;
        }
        temp[j + 1] = key;
    }

    struct Array filtered;
    filtered.length = index;
    filtered.data = NULL;
    if (index > 0) {
        filtered.data = malloc(index * sizeof(unsigned long));
        if (filtered.data == NULL) {
            free(temp);
            filtered.length = 0;
            return filtered;
        }
        memcpy(filtered.data, temp, index * sizeof(unsigned long));
    }
    free(temp);

    return filtered;
}
