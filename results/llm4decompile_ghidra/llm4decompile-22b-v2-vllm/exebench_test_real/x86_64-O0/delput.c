void push(int data, int *array, struct ring_queue *queue)
{
    array[queue->rear] = data;
    queue->rear++;
    if (queue->rear >= queue->size)
        queue->rear -= queue->size;
}
