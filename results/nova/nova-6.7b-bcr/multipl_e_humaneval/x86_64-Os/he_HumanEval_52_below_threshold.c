static inline int func0(const ut8 *buf, size_t nbytes, ut64 addr) {
	size_t i = 0;
	while (i < nbytes && buf[i] >= addr) {
		i++;
	}
	return i == nbytes;
}
