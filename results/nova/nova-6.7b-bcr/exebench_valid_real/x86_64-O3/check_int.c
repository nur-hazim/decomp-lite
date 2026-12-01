static void func0(const unsigned char *addr, const unsigned char *end,
			      char *buf)
{
	unsigned int u;

	u = end - addr;
	if (u == 4)
		sprintf(buf, "%pI4", addr);
	else
		buf[0] = 't';
}
