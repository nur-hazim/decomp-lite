static size_t func0(const uint8_t *data, size_t size)
{
	size_t i, sum = 0;
	for (i = 1; i < size; i += 2) {
		sum += data[i]? data[i] : 1;
	}
	return sum;
}
