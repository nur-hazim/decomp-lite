
struct Assistant sub_1119(long* a1, long a2) {
    long i;
    long len;
    long* a;
    struct Assistant as;
    len = 0;
    i = 0;
    while (i != a2) {
        if (a1[i] > 0) {
            len = len + 1;
        }
        i = i + 1;
    }
    if (len == 0) {
        as.len = 0;
        as.assistants = 0;
        return as;
    }
    a = (long*)malloc(len * sizeof(long));
    if (a == 0) {
        as.len = 0;
        as.assistants = 0;
        return as;
    }
    i = 0;
    len = 0;
    while (i != a2) {
        if (a1[i] > 0) {
            a[len] = a1[i];
            len = len + 1;
        }
        i = i + 1;
    }
    as.len = len;
    as.assistants = a;
    return as;
}
