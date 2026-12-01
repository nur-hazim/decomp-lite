static size_t func0(u8 *data, size_t len)
{
	size_t i, j = 0;

	for (i = 1; i < len; i++) {
		size_t tmp = 0;

		while (tmp < i && data[tmp] == data[i])
			tmp++;

		if (tmp == i)
			continue;

		data[++j] = data[i];
		len--;
	}

	return i;
}
