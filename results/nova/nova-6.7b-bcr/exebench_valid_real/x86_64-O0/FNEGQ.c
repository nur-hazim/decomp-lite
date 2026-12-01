static bool func0(struct dma_desc *desc, struct sk_buff *skb)
{
	long skb_len = (skb->len ^ 0xffffffff) - 0xffffffff;

	desc->des0 = (u32) (skb_len & 0x00000000ffffffff);
	desc->des1 = (u32) (skb->len & 0x00000000ffffffff);

	return true;
}
