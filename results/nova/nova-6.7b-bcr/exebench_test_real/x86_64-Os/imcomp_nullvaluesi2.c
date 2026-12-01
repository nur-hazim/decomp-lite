static int func0(unsigned short *data, size_t len, unsigned short cmd,
		     unsigned short val, struct snd_usb_midi_in_endpoint *ep)
{
	size_t i;
	for (i = 0; i < len; ++i)
		if (data[i] == cmd)
			data[i] = val;
	return ep->n_sgs;
}
