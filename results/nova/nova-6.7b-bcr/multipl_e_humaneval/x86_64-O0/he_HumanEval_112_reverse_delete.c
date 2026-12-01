struct String func0(struct String s1, struct String s2) {
    struct String result;
    result.length = length(s1) + length(s2);
    result.val = (char *)malloc(result.length + 1);
    if (result.val == NULL) {
        result.length = 0;
        result.val = NULL;
        return result;
    }
    size_t i = 0, j = 0;
    for (; i < length(s1); i++) {
        bool found = false;
        for (size_t k = 0; k < length(s2); k++) {
            if (s1.val[i] == s2.val[k]) {
                found = true;
                break;
            }
        }
        if (!found) {
            result.val[j++] = s1.val[i];
        }
    }
    result.val[j] = '\0';
    bool is_palindrome = true;
    if (j!= 0) {
        for (size_t k = 0, l = j - 1; k < l; k++, l--) {
            if (result.val[k]!= result.val[l]) {
                is_palindrome = false;
                break;
            }
        }
    } else {
        is_palindrome = true;
    }
    result.length = is_palindrome? 1 : j;
    return result;
}
