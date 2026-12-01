float interpolate_bilinear(float u, float v, float *samples, int flip)
{
  double u_d = (double)u;
  double v_d = (double)v;

  if (u_d < DAT_00102008) {
    u_d = 0.0;
  }
  else if (u_d > _DAT_00102010) {
    u_d = DAT_00102000;
  }

  if (v_d < DAT_00102008) {
    if (u_d == 0.0) {
      return (float)*samples;
    }
    if (u_d == DAT_00102000) {
      return (float)samples[1];
    }
    v_d = 0.0;
  }
  else if (v_d > _DAT_00102010) {
    if (u_d == 0.0) {
      return (float)samples[2];
    }
    if (u_d == DAT_00102000) {
      return (float)samples[3];
    }
    v_d = DAT_00102000;
  }

  double s00 = (double)samples[0];
  double s10 = (double)samples[1];
  double s01 = (double)samples[2];
  double s11 = (double)samples[3];

  if (flip < 1) {
    u_d = DAT_00102000 - u_d;
    double temp = s00;
    s00 = s10;
    s10 = s11;
    s11 = s01;
    s01 = temp;
  }

  if (u_d < v_d) {
    double temp_u = u_d;
    u_d = v_d;
    v_d = temp_u;
    
    double temp_s00 = s00;
    s00 = s01;
    s01 = temp_s00;
    
    double temp_s10 = s10;
    s10 = s11;
    s11 = temp_s10;
  }

  double lerp_low = (s10 - s00) * u_d + s00;
  double lerp_high = (s11 - s01) * u_d + s01;
  double result = (lerp_high - lerp_low) * (v_d / u_d) + lerp_low;

  return (float)result; //fixed
}
