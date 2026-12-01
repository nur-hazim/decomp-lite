int
calculate_intersection(double *p1, double *p2, double *p3, double *p4, double *p5,
                        double *out_t, double *out_u, double *out_v)
{
  double dx12, dy12, dz12;
  double dx32, dy32, dz32;
  double dx34, dy34, dz34;
  double cross_x, cross_y, cross_z;
  double det;
  double dx13, dy13, dz13;
  double det_u, det_v, det_w;
  double t, u, v;

  dx32 = p5[0] - p3[0];
  dy32 = p5[1] - p3[1];
  dz32 = p5[2] - p3[2];
  dx34 = p4[0] - p3[0];
  dy34 = p4[1] - p3[1];
  dz34 = p4[2] - p3[2];
  dx13 = p1[0] - p3[0];
  dy13 = p1[1] - p3[1];
  dz13 = p1[2] - p3[2];

  cross_x = dy32 * p2[1] - dz32 * p2[2];
  cross_y = p2[2] * dx32 - dz32 * p2[0];
  cross_z = p2[0] * dy32 - p2[1] * dx32;

  det = dx34 * cross_x + dy34 * cross_y + dz34 * cross_z;

  dx13 = p1[0] - p3[0];
  dy13 = p1[1] - p3[1];
  dz13 = p1[2] - p3[2];

  det_u = dy34 * dz13 - dz34 * dy13;
  det_v = dx34 * dz13 - dz34 * dx13;
  det_w = dx34 * dy13 - dy34 * dx13;

  if (det <= 0.0) { //fixed
    if (det < 0.0) { //fixed
      t = cross_x * dx13 + cross_y * dy13 + cross_z * dz13;
      *out_u = t;
      if ((t <= 0.0) && (det <= t)) {
        u = p2[0] * det_u + p2[1] * det_v + p2[2] * det_w;
        *out_v = u;
        if ((u <= 0.0) && (det <= u + *out_u)) goto SUCCESS;
      }
    }
  }
  else {
    t = dx13 * cross_x + dy13 * cross_y + dz13 * cross_z;
    *out_u = t;
    if ((0.0 <= t) && (t <= det)) {
      u = p2[0] * det_u + p2[1] * det_v + p2[2] * det_w;
      *out_v = u;
      if ((0.0 <= u) && (u + *out_u <= det)) {
SUCCESS:
        double inv_det = 1.0 / det; //fixed
        *out_t = (det_u * dx32 + det_v * dy32 + det_w * dz32) * inv_det; //fixed
        *out_u = *out_u * inv_det;
        *out_v = *out_v * inv_det;
        return 1;
      }
    }
  }
  return 0;
} //fixed
