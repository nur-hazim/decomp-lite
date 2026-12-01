void func0(int *front, int *rear, int item, int q[]) {
    if (*front == -1) {
        *front = *front + 1;
        q[*rear] = item;
    } else {
        q[*rear] = item;
    }
    *rear = *rear + 1;
}
