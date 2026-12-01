static int func0(struct hclge_dev *hdev, unsigned int cnt)
{
	unsigned int i;

	for (i = 0; i < cnt; i++)
		if (hdev->vector_status[i] == false)
			break;

	
	hdev->vector_status[i] = true;

	return i + 1;
}
