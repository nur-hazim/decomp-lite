int sub_112c(float *arr, int size, float val) {
    int l = 0;
    int r = size + 1;
    int mid;
    int cmp;

    if (size == 1) {
        if (arr[0] == val) {
            return 0;
        } else {
            return 1;
        }
    }

    cmp = arr[0] < arr[1];

    while (r - l > 1) {
        mid = (l + r) >> 1;

        if (cmp) {
            if (val >= arr[mid]) {
                l = mid;
            } else {
                r = mid;
            }
        } else {
            if (val <= arr[mid]) {
                l = mid;
            } else {
                r = mid;
            }
        }
    }

    if (arr[l] == val) {
        return l - 1;
    } else {
        return l;
    }
}
