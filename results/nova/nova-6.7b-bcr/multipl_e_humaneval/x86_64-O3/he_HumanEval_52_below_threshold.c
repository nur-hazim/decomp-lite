static int func0(const ut8 *buf, size_t nbytes, ut64 addr) {
	size_t i;
	for (i = 0; i < nbytes; i++) {
		if (buf[i] >= addr) {
			return 0;
		}
	}
	return 1;
}
