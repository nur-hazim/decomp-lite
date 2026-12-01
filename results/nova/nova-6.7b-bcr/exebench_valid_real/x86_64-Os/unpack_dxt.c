static void func0(unsigned char type, unsigned short x, unsigned short y, unsigned char *data)
{
	unsigned short x_start = x & 0x1f;
	unsigned short y_start = y & 0x1f;
	unsigned short x_end = x >> 5;
	unsigned short y_end = y >> 5;

	switch (type) {
	case 0:
		data[0] = x_start;
		data[1] = y_start;
		break;
	case 1:
		data[0] = x_start;
		data[1] = y_start;
		data[2] = x_end;
		data[3] = y_end;
		break;
	case 2:
		data[0] = (x_start * 2 + x_end) / 3;
		data[1] = (y_start * 2 + y_end) / 3;
		data[2] = (x_start + x_end) / 2;
		data[3] = (y_start + y_end) / 2;
		break;
	case 3:
		data[0] = (x_start + x_end) / 2;
		data[1] = (y_start + y_end) / 2;
		break;
	}
}
