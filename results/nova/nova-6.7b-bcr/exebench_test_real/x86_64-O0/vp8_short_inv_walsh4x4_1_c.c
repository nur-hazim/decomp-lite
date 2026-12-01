static void func0(struct snd_midi_event *dev, u8 *buf)
{
	int i, vel;

	vel = (dev->buf[0] + 3) >> 3;
	for (i = 0; i < 16; i++)
		buf[i] = vel;
}
