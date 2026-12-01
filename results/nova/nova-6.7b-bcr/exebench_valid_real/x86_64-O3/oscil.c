static short func0(unsigned char *data, float *sample,
			      struct mulaw_priv *mulaw_priv)
{
	int index;

	index = *sample;
	index += mulaw_priv->index_offset;

	if (index >= 8192)
		index -= 16384;

	*sample = index;

	return data[index];
}
