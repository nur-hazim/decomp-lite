static int func0(struct mlx5_ib_dev *dev, void *cq_buf, void *cqe)
{
	struct mlx5_cqe64 *cqe64;

	cqe64 = cqe;
	cq_buf += (cqe64->byte_cnt & 0x1ff) * sizeof(*cqe64);

	*(u32 *)cqe = *(u32 *)cqe64;

	return 0;
}
