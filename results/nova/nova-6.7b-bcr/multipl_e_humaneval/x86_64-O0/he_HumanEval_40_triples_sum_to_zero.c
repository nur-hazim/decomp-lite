bool func0(const char *str) {
    size_t len = strlen(str);
    while (true) {
        char *sorted = sort(str, len);
        if (!sorted)
            return false;
        for (size_t i = 0; i < len - 1; i++) {
            size_t min = i;
            for (size_t j = i + 1; j < len; j++) {
                if (sorted[j] < sorted[min])
                    min = j;
            }
            char tmp = sorted[i];
            sorted[i] = sorted[min];
            sorted[min] = tmp;
        }
        bool found = false;
        for (size_t i = 0; i < len - 2; i++) {
            for (size_t j = i + 1; j < len - 1; j++) {
                size_t k = j + 1;
                if (sorted[i] + sorted[j] + sorted[k] == 0) {
                    found = true;
                    break;
                }
            }
            if (found)
                break;
        }
        free(sorted);
        if (!found)
            return false;
    }
}
