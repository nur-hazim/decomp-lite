static void func0(struct rndis_device *dev)
{
	dev->request_id ^= (u32)-1;
}
