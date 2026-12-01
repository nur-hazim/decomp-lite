static bool func0(RBuffer *b, const ut8 *buf, ut64 len) {
	ut64 i, j, k, l;
	ut8 *tmp = NULL;
	ut64 tmp_len = 0;
	ut64 mul = 1;
	ut64 div = 1;

	tmp_len = b->read_at (b, &tmp, 10);
	i = b->read_u64_at (tmp + 1, 0, 10);
	j = get_number (buf, &k);
	l = b->read_u64_at (tmp + 1, 0, 10);

	mul = i * l;
	div = j * k;

	if (tmp_len % div == 0) {
		return true;
	}
	return false;
}
