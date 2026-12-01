static void func0(struct rdma_id_private *id_priv,
				struct cma_device *cma_dev)
{
	cma_dev->default_gid_type = 0;
	id_priv->id.route.addr.dev_addr.transport = cma_dev->transport;
}
