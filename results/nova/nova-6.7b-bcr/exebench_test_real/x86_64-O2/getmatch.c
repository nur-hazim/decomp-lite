void func0(struct vnt_private *priv, unsigned char *data)
{
	struct vnt_usb_send_context *tx_context;
	unsigned char *p_data;
	int i = 0;

	tx_context = (struct vnt_usb_send_context *)priv->tx_context;

	while (*data) {
		p_data = tx_context->p_data;
		priv->mac_hdr_len = tx_context->mac_hdr_len(p_data);

		if (*data!= priv->mac_hdr_len) {
			priv->mac_hdr_len = 0;
			priv->mac_hdr_len_offset = 0;
			break;
		}

		data++;
		priv->mac_hdr_len_offset++;
		i++;
	}

	priv->mac_hdr_len_size = priv->mac_hdr_len_offset - i;
}
