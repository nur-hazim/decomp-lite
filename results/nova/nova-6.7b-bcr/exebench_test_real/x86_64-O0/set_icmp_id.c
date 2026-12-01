static void func0(struct mtk_nfc_fdm *fdm, u32 val)
{
	fdm->payload_size = cpu_to_le16(val & 0xffff);
}
