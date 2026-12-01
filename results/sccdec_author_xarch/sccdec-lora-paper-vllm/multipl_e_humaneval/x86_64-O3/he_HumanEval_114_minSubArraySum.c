 long long int he_HumanEval_114_maxSubArraySum(long long int *arr, long long int n) {
    long long int i, max_so_far = arr[0], curr_max = arr[0];
    for (i = 1; i < n; i++) {
        curr_max = (arr[i] > curr_max + arr[i]) ? arr[i] : curr_max + arr[i];
        max_so_far = (max_so_far > curr_max) ? max_so_far : curr_max;
    }
    return max_so_far;
}
