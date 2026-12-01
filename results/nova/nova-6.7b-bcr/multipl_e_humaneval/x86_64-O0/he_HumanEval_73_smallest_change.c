size_t func0(const struct ringbuf_t *rb)
{
	size_t size = rb->size;
	uint8_t *wptr = rb->wptr;
	size_t count = 0;
	size_t i;

	for (i = 0; i < (size >> 1); i++) {
		if (rb->buf[i]!= rb->buf[size - i - 1])
			count++;
	}

	return count;
}
