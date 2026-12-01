void func0(int *arr, int n, int *index) {
    int i = *index;
    while (i < n) {
        if (arr[i] == 0) {
            *index = i + 1;
            return;
        }
        i++;
    }
}
