uint8_t set_ap_flags(struct ieee80211_hdr *hdr, uint8_t flags)
{
 hdr->frame_control &= ~0x0e;
 hdr->frame_control |= flags & 0x0e;

 return hdr->frame_control;
}
