
struct Assistant sub_1120(long* a1, long a2) {
    long i;
    long count;
    long* a;
    struct Assistant result;
    count = 0;
    i = 0;
    while (i < a2) {
        if (a1[i] > 0) {
            count = count + 1;
        }
        i = i + 1;
    }
    result.count = count;
    if (count == 0) {
        result.data = 0;
    }
    else {
        a = (long*)malloc(count * sizeof(long));
        if (a == 0) {
            result.count = 0;
            result.data = 0;
        }
        else {
            count = 0;
            i = 0;
            while (i < a2) {
                if (a1[i] > 0) {
                    a[count] = a1[i];
                    count = count + 1;
                }
                i = i + 1;
            }
            result.data = a;
        }
    }
    return result;
}
