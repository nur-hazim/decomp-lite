bool twoSum(int* nums, size_t numsSize, int target) {
    for (size_t i = 0; i < numsSize; i++) {
        for (size_t j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                return true;
            }
        }
    }
    return false;
}
