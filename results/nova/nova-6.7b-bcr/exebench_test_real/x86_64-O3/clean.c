void func0(struct mlx5_core_dev *dev, int nvec)
{
	int i;

	for (i = 0; i < nvec; i++)
		irq_dispose_mapping(dev->priv.eq_table.eq[i].irq_vector);
}
