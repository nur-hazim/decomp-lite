static void func0(unsigned char c, unsigned char d, unsigned char e,
		     unsigned char f, unsigned char *data, unsigned char *out)
{
	unsigned char g, h, i, j;

	g = (c & 0x80)? (c & 0x7f) : (c ^ 0x7f);
	h = (d & 0x80)? (d & 0x7f) : (d ^ 0x7f);
	do {
		i = (g & 0xc0) >> 6;
		j = (h & 0xc0) >> 6;
		switch (i | j) {
		case 0:
			*out++ = data[h & 0x03];
			break;
		case 1:
			*out++ = data[h & 0x03];
			break;
		case 2:
			*out++ = data[h & 0x03];
			break;
		case 3:
			*out++ = data[h & 0x03];
			break;
		case 4:
			*out++ = data[h & 0x03];
			break;
		case 5:
			*out++ = data[h & 0x03];
			break;
		case 6:
			*out++ = data[h & 0x03];
			break;
		case 7:
			*out++ = data[h & 0x03];
			break;
		}
		e--;
	} while (e);
}
