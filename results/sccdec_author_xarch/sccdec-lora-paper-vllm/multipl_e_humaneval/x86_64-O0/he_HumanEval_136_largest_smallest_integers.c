 struct Assistant sub_10f9(struct Assistant *a, struct AssistantArray array) {
    bool found_min = false;
    bool found_max = false;
    int64_t min = 0;
    int64_t max = 0;
    for (size_t i = 0; i < array.size; i++) {
        int64_t v = array.data[i];
        if (v < 0) {
            if (!found_min || v > min) {
                min = v;
                found_min = true;
            }
        } else if (v > 0) {
            if (!found_max || v < max) {
                max = v;
                found_max = true;
            }
        }
    }
    struct Assistant result;
    if (found_min) {
        result.min = 2;
        result.min_value = min;
    } else {
        result.min = 0;
    }
    if (found_max) {
        result.max = 2;
        result.max_value = max;
    } else {
        result.max = 0;
    }
    return result;
}
