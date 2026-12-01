static int func0(struct mlx5_ib_dev *dev, u8 port_num)
{
	dev->port_num = port_num;
	return dev->port_num!= port_num;
}
