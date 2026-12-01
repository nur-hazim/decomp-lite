static void func0(struct wl1271 *wl,
				     struct wl12xx_vif *wlvif)
{
	wlvif->sta_cnt++;
	if (wlvif->sta_cnt >= 768) {
		wl->ap_fw_counter++;
		wlvif->sta_cnt = 0;
	}

	if (wl->ap_fw_counter >= 200)
		wl->ap_fw_counter = 0;
}
