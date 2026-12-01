static void func0(unsigned char version, unsigned short hi,
			   unsigned short lo, unsigned char *result)
{
	unsigned short hh, ll;

	hh = hi >> 11;
	ll = lo >> 11;
	switch (version) {
	case 0:
		result[2] = (lo & 0x1f) << 3;
		result[1] = (hi & 0x1f) << 3;
		result[0] = (hh & 0x1f) << 3;
		break;
	case 1:
		result[2] = (lo & 0x1f) << 3;
		result[1] = (hi & 0x1f) << 3;
		result[0] = (hh & 0x1f) << 3;
		break;
	case 2:
		result[2] = (lo & 0x1f) << 3;
		result[1] = (hi & 0x1f) << 3;
		result[0] = (hh & 0x1f) << 3;
		break;
	case 3:
		if (lo > (hi << 1)) {
			result[2] = (lo & 0x1f) << 3;
			result[1] = (hi & 0x1f) << 3;
			result[0] = (hh & 0x1f) << 3;
		} else {
			result[2] = (lo >> 1) & 0x1f;
			result[1] = (hi >> 1) & 0x1f;
			result[0] = (hh >> 1) & 0x1f;
		}
		break;
	}
}
