int
calculate_intersection(double *p1, double *p2, double *p3, double *p4, double *p5,
                        double *out_u, double *out_v, double *out_w)
{
  double dx12, dy12, dz12;
  double dx32, dy32, dz32;
  double dx34, dy34, dz34;
  double cross_x, cross_y, cross_z;
  double det;
  double dx13, dy13, dz13;
  double det_u, det_v, det_w;
  double inv_det;

  dx32 = p5[1] - p3[1];
  dy32 = p5[2] - p3[2];
  dz32 = p5[0] - p3[0];
  
  dx34 = p4[0] - p3[0];
  dy34 = p4[1] - p3[1];
  dz34 = p4[2] - p3[2];

  dx13 = p1[0] - p3[0];
  dy13 = p1[1] - p3[1];
  dz13 = p1[2] - p3[2];

  cross_x = dy32 * p2[1] - dz32 * p2[2];
  cross_y = p2[2] * dz32 - dy32 * p2[0];
  cross_z = p2[0] * dy32 - p2[1] * dz32;

  det = dx34 * cross_x + dy34 * cross_y + dz34 * cross_z;

  det_w = dy13 * dz34 - dz13 * dy34;
  det_v = dx13 * dz34 - dz13 * dx34;
  det_u = dx13 * dy34 - dy13 * dx34;

  if (det <= 0.0) { //fixed
    if (det < 0.0) { //fixed
      det_u = cross_x * dx13 + cross_y * dy13 + cross_z * dz13;
      *out_v = det_u;
      if ((det_u <= 0.0) && (det <= det_u)) {
        det_v = p2[0] * det_w + p2[1] * det_v + p2[2] * det_u;
        *out_w = det_v;
        if ((det_v <= 0.0) && (det <= det_v + *out_v)) goto SUCCESS;
      }
    }
  }
  else {
    det_u = dx13 * cross_x + dy13 * cross_y + dz13 * cross_z;
    *out_v = det_u;
    if ((0.0 <= det_u) && (det_u <= det)) {
      det_v = p2[0] * det_w + p2[1] * det_v + p2[2] * det_u;
      *out_w = det_v;
      if ((0.0 <= det_v) && (det_v + *out_v <= det)) {
SUCCESS:
        inv_det = 1.0 / det; //fixed
        *out_u = (det_w * dz32 + det_v * dy32 + det_u * dx32) * inv_det;
        *out_v = *out_v * inv_det;
        *out_w = *out_w * inv_det;
        return 1;
      }
    }
  }
  return 0;
} //fixed
