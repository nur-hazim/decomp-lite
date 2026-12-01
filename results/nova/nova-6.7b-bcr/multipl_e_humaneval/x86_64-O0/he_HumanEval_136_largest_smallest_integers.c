struct Array func0(struct Array arr) {
    struct Array arr2;
    arr2.length = 0;
    arr2.size = 0;
    long long int max = 0;
    long long int min = 0;
    for (long long int i = 0; i < arr.length; i++) {
        if (arr.A[i] < 0) {
            if (arr2.length == 0) {
                if (arr.A[i] > max) {
                    max = arr.A[i];
                    arr2.length = 1;
                }
            }
        } else if (arr.A[i] > 0) {
            if (arr2.size == 0) {
                if (arr.A[i] < min) {
                    min = arr.A[i];
                    arr2.size = 1;
                }
            }
        }
    }
    if (arr2.length!= 0) {
        arr2.length = 2;
        arr2.A[0] = max;
    } else {
        arr2.length = 0;
    }
    if (arr2.size!= 0) {
        arr2.size = 2;
        arr2.A[1] = min;
    } else {
        arr2.size = 0;
    }
    return arr2;
}
