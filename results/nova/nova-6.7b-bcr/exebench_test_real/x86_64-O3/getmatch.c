void func0(struct vnt_private *priv, char *name)
{
	struct vnt_usb_10_send_intf_cmd_type *cmd;
	struct vnt_usb_send_intf_cmd_rsp *rsp;
	struct vnt_usb_one_intf_info *intf_info;
	int i = 0;

	intf_info = &priv->intf_info;
	cmd = (struct vnt_usb_10_send_intf_cmd_type *)cmd_buf;
	rsp = (struct vnt_usb_send_intf_cmd_rsp *)rsp_buf;

	while (*name) {
		cmd->data[i] = (u8)*name;
		if (cmd->data[i] == rsp->data[i])
			i++;
		else
			break;

		priv->intf_num++;
		name++;
	}

	priv->intf_name_len = i;
}
