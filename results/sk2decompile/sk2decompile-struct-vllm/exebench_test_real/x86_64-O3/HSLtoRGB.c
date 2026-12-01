void _mesa_compute_sincos_angle(float angle, float sin_angle, float *cos_angle,
                                float *sin_angle_neg, float *cos_angle_neg) {
  float s1, s2, s3, s4, c1, c2, c1_approx, c2_approx;
  if (angle == 0.0f) {
    if (cos_angle) *cos_angle = sin_angle;
    if (sin_angle_neg) *sin_angle_neg = sin_angle;
    if (cos_angle_neg) *cos_angle_neg = sin_angle;
    return;
  }
  s1 = sin_angle + angle;
  s2 = sin_angle - angle;
  s3 = s1 - angle * 2.0f;
  s4 = s2 + angle * 2.0f;
  c1 = s1 + angle;
  c2 = s2 - angle;
  c1_approx = _mesa_approx_rsqrt(c1);
  c2_approx = _mesa_approx_rsqrt(c2);
  if (cos_angle) *cos_angle = c1_approx;
  if (sin_angle_neg) *sin_angle_neg = s3;
  if (cos_angle_neg) *cos_angle_neg = s4;
}
