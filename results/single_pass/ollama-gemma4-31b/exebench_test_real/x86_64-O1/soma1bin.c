void process_array(int *arr, int n) {
    if (n <= 0) {
        return;
    }

    int val = 1;
    for (int i = 0; i < n; i++) {
        if (val == 1) {
            if (arr[i] == 0) {
                arr[i] = 1;
                val = 0;
            } else if (arr[i] == 1) {
                arr[i] = 0;
                val = 1;
            }
        }
    }
}
