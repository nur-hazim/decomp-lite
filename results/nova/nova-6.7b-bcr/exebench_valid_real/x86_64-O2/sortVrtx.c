void func0(struct Queue *queue) {
    int temp;
    while (queue->front > queue->rear) {
        if (queue->front > queue->rear) {
            temp = queue->front;
            queue->front = queue->rear;
            queue->rear = temp;
        }
    }
}
