bool func0(struct Array arr) {
    for (int i = 0; i < arr.length - 1; i++) {
        if (arr.A[i] > arr.A[i + 1]) {
            return false;
        }

        if (i < arr.length - 2) {
            if (arr.A[i] == arr.A[i + 2]) {
                return false;
            }
        }
    }

    return true;
}
