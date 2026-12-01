static size_t func0(const uint8_t *data, size_t size)
{
	size_t i, sum = 0;

	for (i = 0; i < size; i += 2) {
		if (data[i] & 0x1)
			sum += data[i + 1];
	}

	return sum;
}
