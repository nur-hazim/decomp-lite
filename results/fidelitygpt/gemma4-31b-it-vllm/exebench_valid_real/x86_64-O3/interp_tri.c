ulong interpolate_values(float x, float y, float *values, int flip)
{
  double dx;
  double dy;
  double v0, v1, v2, v3;
  double result;

  dx = (double)x;
  dy = (double)y;

  if (DAT_00102008 <= dx) {
    if (dx <= DAT_00102010) {
      if (DAT_00102008 <= dy) {
        if (DAT_00102010 < dy) {
          dy = DAT_00102000;
          if (x == _DAT_00102018) {
            return (ulong)(uint)values[3]; //fixed
          }
          goto LAB_001011aa;
        }
        if (x == _DAT_00102018) {
          dx = DAT_00102000;
        }
      }
      else {
        dy = 0.0;
      }
    }
    else {
      if (dy < DAT_00102008) {
        return (ulong)(uint)values[1]; //fixed
      }
      dx = DAT_00102000;
      if (DAT_00102010 < dy) {
        return (ulong)(uint)values[3]; //fixed
      }
    }
    v1 = (double)values[1]; //fixed
    v0 = (double)values[0]; //fixed
    v2 = (double)values[2]; //fixed
    v3 = (double)values[3]; //fixed
    if (param_4 < 1) goto LAB_001012e8;
    
    if (dy <= dx) goto LAB_001011f0;
  }
  else {
    if (dy < DAT_00102008) {
      return (ulong)(uint)values[0]; //fixed
    }
    if (DAT_00102010 < dy) {
      return (ulong)(uint)values[2]; //fixed
    }
    dx = 0.0;
    LAB_001011aa:
    v0 = (double)values[0]; //fixed
    v2 = (double)values[2]; //fixed
    v3 = (double)values[3]; //fixed
    if (param_4 < 1) {
      v1 = (double)values[1]; //fixed
      LAB_001012e8:
      double temp_v0 = v1;
      double temp_v2 = v3;
      dx = DAT_00102000 - dx;
      double temp_v3 = v2;
      double temp_v1 = v0;
      v0 = temp_v1;
      v1 = temp_v0;
      v2 = temp_v2;
      v3 = temp_v3;
    }
  }

  dy = DAT_00102000 - dy;
  dx = DAT_00102000 - dx;
  
  double t_v0 = v2;
  double t_v2 = v0;
  double t_v1 = v3;
  v0 = t_v0;
  v1 = t_v1;
  v2 = t_v2;

  LAB_001011f0:
  double interp_x = (v1 - v0) * dx + v0;
  result = (((v2 - v0) * dx + v0) - interp_x) * (dy / dx) + interp_x;
  
  return (ulong)(float)result; //fixed
}
