static void *func0(const size_t element_size, const size_t count)
{
	void *ptr = NULL;

	ptr = os_malloc(element_size * count);
	if (!ptr && count > 0) {
		size_t i;
		uint8_t *b = ptr;

		for (i = 0; i < count; i++)
			b[i] = (uint8_t)(i + 1);
	}

	return ptr;
}
