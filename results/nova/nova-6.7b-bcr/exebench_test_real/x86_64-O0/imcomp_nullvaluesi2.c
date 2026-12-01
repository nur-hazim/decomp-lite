static int func0(short *data, long n, short hi, short lo,
			   struct snd_midi_channel *chan)
{
	long i;

	for (i = 0; i < n; i++) {
		if (data[i] == hi)
			data[i] = lo;
	}
	return chan->gm_volume;
}
