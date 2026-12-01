int check_point_inside_triangle(double *target, double *v0, double *v1, double *v2, double *out_u, double *out_v, double *out_w)
{
  double edge1[3];
  double edge2[3];
  double v2_v0[3];
  double p_v0[3];
  double det;
  double u, v, w;
  double epsilon = DAT_00102010;

  v2_v0[0] = v2[0] - v0[0];
  v2_v0[1] = v2[1] - v0[1];
  v2_v0[2] = v2[2] - v0[2];

  p_v0[0] = target[0] - v0[0];
  p_v0[1] = target[1] - v0[1];
  p_v0[2] = target[2] - v0[2];

  edge1[0] = v1[0] - v0[0];
  edge1[1] = v1[1] - v0[1];
  edge1[2] = v1[2] - v0[2];

  // Cross product of edge1 and v2_v0 to find normal/determinant components
  double cross_x = v2_v0[2] * v1[1] - v2_v0[1] * v1[2];
  double cross_y = v1[2] * p_v0[0] - v2_v0[2] * v1[0];
  double cross_z = v1[0] * v2_v0[1] - v1[1] * p_v0[0];

  det = p_v0[0] * cross_x + p_v0[1] * cross_y + p_v0[2] * cross_z;

  if ((det <= _DAT_00102000) || (DAT_00102008 <= det)) {
    double target_v0[3];
    target_v0[0] = target[0] - v0[0];
    target_v0[1] = target[1] - v0[1];
    target_v0[2] = target[2] - v0[2];

    double inv_det = epsilon / det;
    u = (cross_z * target_v0[2] + cross_x * target_v0[0] + cross_y * target_v0[1]) * inv_det;
    *out_u = u;

    if ((0.0 <= u) && (u <= epsilon)) {
      double cross_u[3];
      cross_u[0] = p_v0[1] * target_v0[2] - p_v0[2] * target_v0[1];
      cross_u[1] = target_v0[2] * p_v0[0] - p_v0[2] * target_v0[0];
      cross_u[2] = p_v0[0] * target_v0[1] - p_v0[1] * target_v0[0];

      v = (v1[0] * cross_u[0] + v1[1] * cross_u[1] + v1[2] * cross_u[2]) * inv_det;
      *out_v = v;

      if ((0.0 <= v) && (v + u <= epsilon)) {
        w = (p_v0[0] * cross_u[0] + v2_v0[1] * cross_u[1] + v2_v0[2] * cross_u[2]) * inv_det;
        *out_w = w;
        return 1;
      }
    }
  }
  return 0;
} //fixed
