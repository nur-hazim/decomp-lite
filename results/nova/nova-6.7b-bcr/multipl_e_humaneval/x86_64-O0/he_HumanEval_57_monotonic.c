bool func0(struct Array arr) {
    if (arr.length < 2) {
        return true;
    }

    bool increasing = true;
    bool decreasing = true;

    for (size_t i = 0; i < arr.length - 1; i++) {
        if (arr.array[i] > arr.array[i + 1]) {
            increasing = false;
        }
        if (arr.array[i] < arr.array[i + 1]) {
            decreasing = false;
        }

        if (!increasing &&!decreasing) {
            return false;
        }
    }

    return increasing || decreasing;
}
