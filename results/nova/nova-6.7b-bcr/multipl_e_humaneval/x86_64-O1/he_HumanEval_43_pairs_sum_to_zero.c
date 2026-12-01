static bool func0(u8 *buf, size_t len)
{
	size_t i;

	for (i = 0; i < len; i++) {
		if (i + 1 < len && buf[i] + buf[i + 1] == 0)
			return true;
	}

	return false;
}
