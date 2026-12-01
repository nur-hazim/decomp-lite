static void func0(struct mlx5_srq_attr *in,
			       struct mlx5_srq_attr *out)
{
	u32 wqe_shift = 0;
	u32 wqe_sz_ix = 0;

	
	wqe_sz_ix = out->wqe_shift;
	wqe_shift = 1 << wqe_sz_ix;

	in->wqe_shift = wqe_sz_ix;
	in->wqe_sz    = wqe_shift;
}
