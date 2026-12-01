static int func0(u8 *frame, u8 opcode, struct ieee80211_device *ieee)
{
	
	
	
	if (ieee->pending_auth_resp_frame_len >= 20) {
		netdev_dbg(ieee->dev, "Authentication Response frame is incomplete, dropped\n");
		return 0;
	}
	frame[ieee->pending_auth_resp_frame_len] = opcode;
	ieee->pending_auth_resp_frame_len++;
	return 1;
}
