void func0(int *arr, int n, int i, int k, int count, int *ans) {
    if (arr[i] >= count) {
        if (arr[i] >= k) {
            ans[0]++;
        }
        func0(arr, n, i + 1, k, count + 1, ans);
    }
    if (i < n) {
        func0(arr, n, i + 1, k, count, ans);
    }
}
