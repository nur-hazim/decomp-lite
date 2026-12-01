static void func0(unsigned int val, unsigned char x, unsigned char y,
		     unsigned char z, unsigned char *mask, unsigned char *dest)
{
	unsigned char *p;

	x &= ~(x >> 1);
	y &= ~(y >> 1);
	z &= ~(z >> 1);

	x |= (x << 1);
	y |= (y << 1);
	z |= (z << 1);

	p = dest;

	switch (z) {
	case 0:
		*p++ = mask[x];
		
	case 1:
		*p++ = mask[y];
		
	case 2:
		*p++ = mask[x >> 2];
		
	case 3:
		*p++ = mask[y >> 2];
		
	case 4:
		*p++ = mask[x >> 4];
		
	case 5:
		*p++ = mask[y >> 4];
		
	case 6:
		*p++ = mask[x >> 6];
		
	case 7:
		*p++ = mask[y >> 6];
	}
}
