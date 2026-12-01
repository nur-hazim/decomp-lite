void update_status(float value, struct status_info *info)
{
  info->value = value; //fixed
  if (0.0 <= value) {
    info->flag = value; //fixed
    return;
  }
  if (value != -1.0) { //fixed
    info->flag = 0; //fixed
    info->state = 0x40000000; //fixed
    return;
  }
  info->state = -1; //fixed
} //fixed
