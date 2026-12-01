static const char *func0(const ut8 *buf, size_t nbytes, const ut8 *mask, size_t nmask) {
	size_t i, nbytes_set = 0, nbytes_mask = 0;

	for (i = 0; i < nbytes; ++i) {
		if (buf[i] & 0xff) {
			nbytes_set++;
		}
	}

	for (i = 0; i < nmask; ++i) {
		if (mask[i] & 0xff) {
			nbytes_mask++;
		}
	}

	if (nbytes_set == nbytes_mask) {
		return (nbytes_set == nbytes)?
			".set" : ".setn";
	}

	return (nbytes_set > nbytes_mask)? ".seta" : ".setae";
}
