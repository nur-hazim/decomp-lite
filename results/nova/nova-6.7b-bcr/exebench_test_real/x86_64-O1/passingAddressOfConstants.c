static void func0(struct dma_buf *dmabuf,
				struct dma_buf_attachment *attach)
{
	attach->dev = dmabuf->dev;
}
