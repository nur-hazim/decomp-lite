static bool func0(RBuffer *b, const ut8 *buf, ut64 len) {
	ut64 i, j, k, l;
	ut8 *tmp = NULL;
	ut64 tmp_len = 0;
	ut64 mul = 1;
	ut64 div = 1;

	tmp_len = b->iob.read_at (b, &tmp, 10);
	i = b->iob.read_at (tmp + 1, NULL, 10);
	j = r_buf_read_at_sleb128 (buf, &k);
	l = b->iob.read_at (tmp + 1, NULL, 10);

	mul = i * j;
	div = l * k;

	return ((tmp_len % div) == 0)? true: false;
}
