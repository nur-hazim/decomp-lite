static void func0(const u8 *arr, int arr_max, int *cur_col)
{
	int i;

	for (i = *cur_col; i < arr_max; i++) {
		if (arr[i]) {
			*cur_col = i;
			break;
		}
	}
}
