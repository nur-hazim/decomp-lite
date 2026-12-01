void func0(struct mlx5_core_dev *dev, int nvec)
{
	int i;

	for (i = 0; i < nvec; i++)
		irq_set_affinity_hint(pci_irq_vector(dev->pdev, i), NULL);
}
