static void func0(short *src, short *dst, long size, long scale)
{
	long i, val;
	long max = 32767;
	long min = -32768;

	for (i = 0; i < size; i++) {
		val = (*src++ * scale) / 10000L;
		if (val > max)
			val = max;
		else if (val < min)
			val = min;
		*(dst++) = (short)val;
	}
}
