static bool func0(RReg *reg, const char *s) {
	if (!reg ||!s) {
		return false;
	}
	ut64 length = reg->sz (s);
	if (!length) {
		return false;
	}
	ut64 reg_size = reg->sz (s);
	if (reg_size < length) {
		return false;
	}
	char *buf = reg->xmalloc (length + 1);
	if (!buf) {
		return false;
	}
	ut64 i, j;
	for (i = 0, j = length; i < length; i++, j++) {
		buf[j - i] = s[i % length];
	}
	buf[length] = '\0';
	if (reg->set (reg, buf)) {
		reg->free (buf);
		return false;
	}
	reg->free (buf);
	return true;
}
