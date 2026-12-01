static void func0(unsigned int x, unsigned int y, unsigned int w,
		     unsigned char c, unsigned char *dest)
{
	unsigned char *p;

	x = (x << 1) & 0xfe;
	y = (y << 1) & 0xfe;

	p = dest + y * 32 + x;

	switch (c) {
	case 0:
	case 1:
	case 2:
	case 3:
	case 4:
	case 5:
	case 6:
	case 7:
		*p = c;
		break;
	case 8:
		*p = (p[-1] & 0x01)? 0x00 : 0x01;
		break;
	case 9:
		*p = (p[1] & 0x01)? 0x02 : 0x03;
		break;
	case 10:
		*p = (p[-32] & 0x01)? 0x04 : 0x05;
		break;
	case 11:
		*p = (p[32] & 0x01)? 0x06 : 0x07;
		break;
	case 12:
		*p = (p[-32] & 0x01)? 0x00 : 0x01;
		break;
	case 13:
		*p = (p[32] & 0x01)? 0x02 : 0x03;
		break;
	case 14:
		*p = (p[-1] & 0x01)? 0x04 : 0x05;
		break;
	case 15:
		*p = (p[1] & 0x01)? 0x06 : 0x07;
		break;
	}
}
