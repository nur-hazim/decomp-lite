static int func0(struct adapter *padapter, u8 *pbuf)
{
	unsigned int i;
	struct mlme_ext_priv *pmlmeext = &padapter->mlmeextpriv;
	struct mlme_ext_info *pmlmeinfo = &pmlmeext->mlmext_info;

	for (i = 0; i < 1024; i++) {
		if (pmlmeinfo->FW_sta_info[i].status == 0) {
			pmlmeinfo->FW_sta_info[i].status = 1;
			return i;
		}
	}
	return -1;
}
