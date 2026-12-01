void func0(int *front, int *rear, int item, int q[]) {
    if (*front == -1) {
        *front = *rear = item;
        q[*rear] = item;
    } else {
        q[*rear] = item;
        *rear = item;
    }
    q[*rear] = -1;
}
