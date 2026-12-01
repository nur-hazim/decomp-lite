static uint16_t func0(uint8_t *data, size_t len)
{
	uint16_t csum = 0;
	size_t i;

	for (i = 0; i < len; i += 2) {
		csum += data[i];
		if ((i + 1) < len)
			csum += data[i + 1];
	}

	return csum;
}
