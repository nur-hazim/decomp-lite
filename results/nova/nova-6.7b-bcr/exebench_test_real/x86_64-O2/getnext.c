static void func0(struct rtllib_device *ieee,
				     struct cb_desc *tcb_desc,
				     struct cb_desc *rcb_desc,
				     u8 *pFrame)
{
	if (tcb_desc->data_rate == 8) {
		rcb_desc->data_rate = 0;
		rcb_desc->rs_rate = 0;
	} else {
		rcb_desc->data_rate = tcb_desc->data_rate;
		rcb_desc->rs_rate = tcb_desc->data_rate + 1;
	}
}
