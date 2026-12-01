static short func0(unsigned char *data, float *sample,
			      unsigned int rate)
{
	int index;

	index = *sample;
	*sample = *sample + (float)(rate / 10000.0);

	if (*sample >= 3718)
		*sample -= 3718;

	return (short)(data[index]);
}
