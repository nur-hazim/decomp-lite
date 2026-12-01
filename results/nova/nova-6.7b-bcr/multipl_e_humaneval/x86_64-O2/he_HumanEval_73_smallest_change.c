static size_t func0(const u8 *old, size_t old_len)
{
	size_t new_len = 0;
	size_t i;

	for (i = 0; i < old_len / 2; i++) {
		if (old[2 * i]!= old[2 * i + 1])
			new_len++;
	}

	return new_len;
}
