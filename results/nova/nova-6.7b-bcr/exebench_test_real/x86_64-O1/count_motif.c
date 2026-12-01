void func0(int *arr, int n, int i, int j, int k, int *ans) {
    int count = 0;
    int l = i;
    int r = j;
    while (arr[l] < k) {
        if (arr[r] > k) {
            r--;
        } else {
            count++;
            l++;
            r--;
        }
    }
    ans[0] = count;
    ans[1] = r;
}
