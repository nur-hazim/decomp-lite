static size_t func0(const u8 *buf, size_t count)
{
	while (count > 1 && buf[count - 1] == (u8) '\0')
		count--;
	return count;
}
