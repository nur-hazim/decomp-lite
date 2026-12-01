int func0(struct ieee80211_device *ieee, int value)
{
	ieee->rssi_thold = value;
	return 0;
}
