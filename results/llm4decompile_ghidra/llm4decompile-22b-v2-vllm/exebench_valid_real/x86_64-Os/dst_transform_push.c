void add_to_fifo(fifo_t *fifo, double val)
{
    if (fifo->size < 16)
    {
        fifo->data[fifo->size++] = val;
    }
}
