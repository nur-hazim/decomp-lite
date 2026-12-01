static void func0(u8 *buf, int len)
{
	int i;

	for (i = 0; i < len; i++) {
		if (buf[i])
			continue;
		buf[i] = 1;
		if (((unsigned long)buf & 0x3) == 0)
			continue;
		if (((unsigned long)&buf[i] & 0x3) == 0)
			continue;
		buf[i] = 0;
	}
}
