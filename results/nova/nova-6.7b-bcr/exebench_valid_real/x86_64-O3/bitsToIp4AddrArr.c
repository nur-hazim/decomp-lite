static inline int func0(u32 c, u8 *b)
{
	b[0] = c >> 24;
	b[1] = (c >> 16) & 0xff;
	b[2] = (c >> 8) & 0xff;
	b[3] = c & 0xff;
	return 0;
}
