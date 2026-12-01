static void func0(unsigned char c, unsigned char cl,
			 unsigned char *data, unsigned int *len,
			 unsigned char *flag)
{
	*flag = c >> 2 & 0x1;
	*len = ((c & 0x3) << 8) + cl;
	*data = c >> 2;
}
