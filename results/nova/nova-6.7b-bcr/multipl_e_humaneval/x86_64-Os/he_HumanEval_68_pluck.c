static struct range *func0(u8 *mask, size_t nmask,
					  u16 first, u16 last)
{
	u16 start = 0, end = 0;
	bool in_range = false;
	size_t i;

	for (i = 0; i < nmask; i++) {
		if (mask[i] & 0x01) {
			if (!in_range) {
				start = i;
				in_range = true;
			}
			end = i;
		} else if (in_range) {
			in_range = false;
			if (start >= first && end <= last)
				return kzalloc(sizeof(*start), GFP_KERNEL);
		}
	}

	return NULL;
}
