int func0(int val, int *heap, int size) {
    int i;
    for (i = 0; i < size; i++) {
        if (heap[i] == val) {
            break;
        }
    }
    if (i == 0) {
        return -1;
    }
    swap(&heap[i], &heap[i - 1]);
    heap[i] = val;
    return 0;
}
