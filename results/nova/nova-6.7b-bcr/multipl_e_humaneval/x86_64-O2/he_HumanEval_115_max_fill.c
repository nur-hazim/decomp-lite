static u32 func0(struct mlx5_ib_cq_buf *buf, u32 cqe_size, u32 cqe_cnt)
{
	u32 cqe_total_size = cqe_size * cqe_cnt;
	u32 cqe_total_num = 0;
	u32 i, j;

	for (i = 0; i < buf->num_buf; i++) {
		for (j = 0; j < buf[i].num_cqe; j++)
			if (buf[i].arr_cqe[j].wqe_size == 1)
				cqe_total_num++;
		if (cqe_total_num > 0)
			break;
	}

	return cqe_total_num + (cqe_total_size - 1) / cqe_cnt;
}
