static void func0(struct rtllib_device *ieee)
{
	ieee->current_network.ssid_len = 0;
	memset(ieee->current_network.bssid, 0, ETH_ALEN);
	memset(ieee->current_network.ssid, 0, sizeof(ieee->current_network.ssid));
	ieee->current_network.channel = 0;
	ieee->current_network.bandwidth = BW_10;
	ieee->current_network.capability = 0;
	ieee->current_network.status = 0;
}
