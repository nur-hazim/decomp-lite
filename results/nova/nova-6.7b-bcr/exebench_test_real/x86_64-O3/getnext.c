static void func0(struct rtl8169_private *tp, struct sk_buff *skb,
			    u32 *addr, u32 *len)
{
	if (skb->len == 8) {
		*len = 0;
		*addr = tp->PacketBufferAddr + 1;
	} else {
		*addr = tp->PacketBufferAddr;
		*len = skb->len + 1;
	}
}
