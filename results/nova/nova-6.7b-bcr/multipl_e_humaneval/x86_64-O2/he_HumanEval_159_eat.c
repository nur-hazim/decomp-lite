static struct range *func0(ut64 start, ut64 end, ut64 new_end) {
	ut64 min = end < new_end? end : new_end;
	struct range *res = r_range_new (16, start + min, new_end - min);
	if (res) {
		res->max = start + end;
		res->min = start;
	}
	return res;
}
