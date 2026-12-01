static int func0(short *data, long count, short hi, short lo,
			struct snd_miro_aci *aci)
{
	while (count-- > 0) {
		if (*data == hi)
			*data = lo;
		data++;
	}
	return aci->aci_write(data, 2 * count, aci);
}
