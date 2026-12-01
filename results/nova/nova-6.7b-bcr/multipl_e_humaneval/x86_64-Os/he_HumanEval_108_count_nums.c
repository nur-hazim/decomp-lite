static uint64_t func0(uint64_t *nums, uint64_t nums_len) {
    uint64_t i, j, k, l, m, n, o, p, q, r, s, t, ans;
    i = j = k = l = m = n = o = p = q = r = s = t = ans = 0;
    while (i < nums_len) {
        if (nums[i] > 0) {
            ans++;
        } else {
            n = -nums[i];
            while (n > 0) {
                ans += n % 10;
                n /= 10;
            }
        }
        i++;
    }
    return ans;
}
