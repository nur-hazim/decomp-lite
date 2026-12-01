static void func0(void *header)
{
	unsigned int *u32_header = header;

	u32_header[0] = 0xdeadbeef;
	u32_header[1] = 0xbeda3ae6;
}
