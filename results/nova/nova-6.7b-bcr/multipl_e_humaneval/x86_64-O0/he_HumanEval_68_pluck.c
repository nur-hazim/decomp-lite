struct MinHeapNode *func0(long long int data[], long int size) {
    struct MinHeapNode *left, *right;
    struct MinHeapNode *top;
    struct MinHeap *minHeap = createMinHeap();
    for (int i = 0; i < size; i++)
        minHeap->array[i] = newNode(data[i], i);
    minHeap->size = size;
    while (!isSizeOne(minHeap)) {
        left = extractMin(minHeap);
        right = extractMin(minHeap);
        top = newNode((left->frequency + right->frequency), -1);
        top->left = left;
        top->right = right;
        insertMinHeap(minHeap, top);
    }
    return extractMin(minHeap);
}
