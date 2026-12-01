bool func0(struct Array arr) {
    if (arr.length == 0) {
        return true;
    }

    unsigned long int size = arr.length;
    int count = 0;
    for (unsigned long int i = 0; i < size; i++) {
        if (arr.array[i] > arr.array[(i + 1) % size]) {
            count++;
        }
    }

    return count <= 1;
}
