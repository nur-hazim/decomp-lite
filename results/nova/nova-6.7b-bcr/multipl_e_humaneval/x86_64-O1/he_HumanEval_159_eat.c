static struct range *func0(ut64 start, ut64 end, ut64 new_end) {
	ut64 size = end > new_end? new_end : end;
	struct range *res = malloc (sizeof (*res));
	if (!res) {
		return res;
	}
	res->start = start;
	res->end = size;
	return res;
}
