static struct range *func0(ut64 start, ut64 end, ut64 new_end, range_ht_cb hash, range_cmp_cb cmp) {
	struct range *r = ht_pp_find_new (&ranges, start + new_end - end, hash, cmp);
	if (r) {
		r->end = start + new_end;
		r->size = new_end;
	}
	return r;
}
