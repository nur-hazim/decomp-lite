double interpolate_value(float x, float y, float *lookup_table, int invert_axis)
{
  double dx;
  double dy;
  double val_x0, val_x1, val_y0, val_y1;
  double result;

  dx = (double)x;
  if (dx < DAT_00102008) {
    dx = 0.0;
    if ((double)y < DAT_00102008) {
      return (ulong)(uint)lookup_table[0]; //fixed
    }
  }
  else {
    if (_DAT_00102010 < dx) {
      dx = DAT_00102000;
    }
    if ((double)y < DAT_00102008) {
      if (dx == 0.0) {
        return (ulong)(uint)lookup_table[0]; //fixed
      }
      if (dx == DAT_00102000) {
        return (ulong)(uint)lookup_table[1]; //fixed
      }
      dy = 0.0;
      goto LAB_00101227; //fixed
    }
  }

  dy = (double)y;
  if (_DAT_00102010 < (double)y) {
    if (dx == 0.0) {
      return (ulong)(uint)lookup_table[2]; //fixed
    }
    dy = DAT_00102000;
    if (dx == DAT_00102000) {
      return (ulong)(uint)lookup_table[3]; //fixed
    }
  }

LAB_00101227:
  if (invert_axis < 1) {
    dx = DAT_00102000 - dx;
    val_x1 = (double)lookup_table[1]; //fixed
    val_y0 = (double)lookup_table[0]; //fixed
    val_x0 = (double)lookup_table[2]; //fixed
    val_y1 = (double)lookup_table[3]; //fixed
  }
  else {
    val_x1 = (double)lookup_table[0]; //fixed
    val_y0 = (double)lookup_table[1]; //fixed
    val_x0 = (double)lookup_table[3]; //fixed
    val_y1 = (double)lookup_table[2]; //fixed
  }

  if (dx < dy) {
    dx = DAT_00102000 - dx;
    dy = DAT_00102000 - dy;
    double temp = val_x0;
    val_x0 = val_x1;
    val_x1 = temp;
    val_y0 = (double)lookup_table[invert_axis < 1 ? 3 : 2]; //fixed
  }

  result = (val_y0 - val_x1) * dx + val_x1;
  result = ((val_x1 + (val_x0 - val_x1) * dx) - result) * (dy / dx) + result;

  return (ulong)result; //fixed
}
