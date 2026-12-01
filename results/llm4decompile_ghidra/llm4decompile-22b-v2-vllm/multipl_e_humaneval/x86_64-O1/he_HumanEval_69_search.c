long long int majorityElement(long long int *nums, long long int numsSize) {
    if (nums == NULL || numsSize == 0)
        return -1;
    long long int *nums_sorted = (long long int *)malloc(numsSize * sizeof(long long int));
    if (nums_sorted == NULL)
        return -1;
    __memcpy_chk(nums_sorted, nums, numsSize * sizeof(long long int), numsSize * sizeof(long long int));
    qsort(nums_sorted, numsSize, sizeof(long long int), __compar_llint);
    long long int max = -1, count = 0;
    for (size_t i = 0; i < numsSize; i++) {
        for (size_t j = i; j < numsSize && nums_sorted[i] == nums_sorted[j]; j++)
            count++;
        if (count > nums_sorted[i] && nums_sorted[i] > 0)
            max = max > nums_sorted[i] ? max : nums_sorted[i];
        i += count - 1;
        count = 0;
    }
    free(nums_sorted);
    return max;
}
