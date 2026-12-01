
struct Assistant sub_1160(long* a1, size_t a2) {
    size_t i;
    size_t j;
    size_t k;
    size_t l;
    size_t m;
    size_t n;
    size_t o;
    size_t p;
    size_t q;
    size_t r;
    size_t s;
    size_t t;
    size_t u;
    size_t v;
    size_t w;
    size_t x;
    size_t y;
    size_t z;
    struct Assistant result;
    char* tmp;
    if (a2 == 0) {
        result.length = 0;
        result.elements = 0;
        return result;
    }
    tmp = (char*)calloc(a2, sizeof(char));
    if (tmp == 0) {
        result.length = 0;
        result.elements = 0;
        return result;
    }
    for (i = 0; i < a2; i++) {
        for (j = i + 1; j < a2; j++) {
            if (a1[i] == a1[j]) {
                tmp[i] = 1;
                tmp[j] = 1;
            }
        }
    }
    result.length = 0;
    for (i = 0; i < a2; i++) {
        if (tmp[i] == 0) {
            result.length++;
        }
    }
    if (result.length == 0) {
        free(tmp);
        result.elements = 0;
        return result;
    }
    result.elements = (long*)malloc(result.length * sizeof(long));
    if (result.elements == 0) {
        free(tmp);
        result.length = 0;
        return result;
    }
    k = 0;
    for (i = 0; i < a2; i++) {
        if (tmp[i] == 0) {
            result.elements[k] = a1[i];
            k++;
        }
    }
    free(tmp);
    return result;
}
