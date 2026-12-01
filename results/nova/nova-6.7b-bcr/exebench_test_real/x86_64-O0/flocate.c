int func0(float *arr, int size, float key) {
    int low = 0, high = 0, mid = 0, flag = 0;
    low = 0;
    high = size + 1;
    flag = 0;
    if (size == 1) {
        flag = 1;
    } else if (arr[0] > arr[1]) {
        flag = 1;
        arr--;
    }
    while (high - low > 1) {
        mid = (low + high) / 2;
        if (key <= arr[mid] || flag == 1) {
            high = mid;
        } else {
            low = mid;
        }
    }
    if (arr[1] == key) {
        flag = 1;
    } else if (arr[size] == key) {
        flag = size - 1;
    } else {
        flag = high - 1;
    }
    flag--;
    return flag;
}
