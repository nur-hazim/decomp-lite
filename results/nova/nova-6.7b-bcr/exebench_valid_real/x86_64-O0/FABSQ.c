static bool func0(struct dma_chan *chan, void *param)
{
	struct mmp_tdma_filter_param *p = param;

	chan->chan_id = p->chan_id & 0x7fffffff;
	chan->device = &p->dma_dev->dev;

	return true;
}
