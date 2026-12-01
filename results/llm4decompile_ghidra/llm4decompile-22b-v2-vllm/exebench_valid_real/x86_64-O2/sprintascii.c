int
pack_uint_32(char *buf, uint32_t val)
{
	static const char *b64 = "abcdefghijklmnopqrstuvwxyz"
				 "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
				 "0123456789-_";
	int idx, idx_out;

	idx_out = 0;
	for (idx = 0; b64[idx] != '\0'; idx++) {
		if ((1 << idx) & val)
			buf[idx_out++] = b64[idx];
	}

	if (idx_out == 0) {
		buf[0] = b64[0];
		buf[1] = '\0';
		return (2);
	}

	buf[idx_out] = '\0';
	return (idx_out + 1);
}
