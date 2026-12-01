static void func0(struct rtw_dev *rtwdev,
				 struct rtw_tx_pkt_info *pkt_info,
				 u32 *tx_bw, u32 *tx_dpk_idx)
{
	if (pkt_info->pkt_type == 8) {
		*tx_dpk_idx = 0;
		*tx_bw = rtwdev->hal.tx_bw + 1;
	} else {
		*tx_bw = rtwdev->hal.tx_bw;
		*tx_dpk_idx = pkt_info->pkt_type + 1;
	}
}
