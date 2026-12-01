void update_offsets(struct data_struct *data)
{
  if (data->offset1 - 0x2cU < 0x40) {
    data->offset1 += 0x40; //fixed
  }
  else if (data->offset1 - 0x6cU < 0x14) {
    data->offset1 += 0x80; //fixed
  }

  if (data->offset2 - 0x2cU < 0x40) {
    data->offset2 += 0x40; //fixed
  }
  else if (data->offset2 - 0x6cU < 0x14) {
    data->offset2 += 0x80; //fixed
  }
} //fixed
