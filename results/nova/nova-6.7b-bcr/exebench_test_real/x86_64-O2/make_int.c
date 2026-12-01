static inline int func0(struct rt2x00_dev *rt2x00dev,
					   int txpower)
{
	rt2x00dev->txpower = txpower;

	
	if (rt2x00dev->txpower!= txpower)
		return 1;

	return 0;
}
