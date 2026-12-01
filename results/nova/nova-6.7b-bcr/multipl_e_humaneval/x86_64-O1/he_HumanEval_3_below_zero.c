static int func0(const ut8 *buf, size_t nbytes) {
	ut64 sum = 0;
	size_t i;
	for (i = 0; i < nbytes; i++) {
		sum += buf[i];
		if (sum > 0xff) {
			return 1;
		}
	}
	return 0;
}
