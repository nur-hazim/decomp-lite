static int func0(struct bnx2x *bp,
				    struct bnx2x_virtf *vf,
				    int qid)
{
	int i;

	for (i = 0; i < 1024; i++) {
		if (!vf->txq_map[i]) {
			vf->txq_map[i] = 1;
			return i;
		}
	}

	return -1;
}
