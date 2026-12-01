int
calculate_intersection(double *p1, double *p2, double *p3, double *p4, double *p5,
                        double *out_x, double *out_y, double *out_z)
{
  double v1_x, v1_y, v1_z;
  double v2_x, v2_y, v2_z;
  double v3_x, v3_y, v3_z;
  double cp_x, cp_y, cp_z;
  double det;
  double t, u;
  double dist_sq;

  v1_x = p5[0] - p3[0]; //fixed
  v1_y = p5[1] - p3[1]; //fixed
  v1_z = p5[2] - p3[2]; //fixed
  
  v2_x = p4[0] - p3[0]; //fixed
  v2_y = p4[1] - p3[1]; //fixed
  v2_z = p4[2] - p3[2]; //fixed

  cp_x = v1_y * p2[1] - v1_z * p2[2]; //fixed
  cp_y = p2[2] * v1_x - v1_z * p2[0]; //fixed
  cp_z = p2[0] * v1_y - p2[1] * v1_x; //fixed

  det = v2_x * cp_x + v2_y * cp_y + v2_z * cp_z;

  v3_x = p1[0] - p3[0]; //fixed
  v3_y = p1[1] - p3[1]; //fixed
  v3_z = p1[2] - p3[2]; //fixed

  double cross_v3_v2_x = v3_y * v2_z - v3_z * v2_y;
  double cross_v3_v2_y = v3_z * v2_x - v3_x * v2_z;
  double cross_v3_v2_z = v3_x * v2_y - v3_y * v2_x;

  if (det <= -1e-9) { //fixed
    if (-1e-9 <= det) { //fixed
      return 0;
    }
    t = v3_x * cp_x + v3_y * cp_y + v3_z * cp_z;
    *out_x = t;
    if (0.0 < t) {
      return 0;
    }
    if (t < det) {
      return 0;
    }
    u = p2[0] * cross_v3_v2_x + p2[1] * cross_v3_v2_y + p2[2] * cross_v3_v2_z; //fixed
    *out_y = u;
    if (0.0 < u) {
      return 0;
    }
    if (det < (u + *out_x)) { //fixed
      return 0;
    }
  }
  else {
    t = v3_x * cp_x + v3_y * cp_y + v3_z * cp_z;
    *out_x = t;
    if (t < 0.0) {
      return 0;
    }
    if (det < t) {
      return 0;
    }
    u = p2[0] * cross_v3_v2_x + p2[1] * cross_v3_v2_y + p2[2] * cross_v3_v2_z; //fixed
    *out_y = u;
    if (u < 0.0) {
      return 0;
    }
    if ((u + *out_x) < det) { //fixed
      return 0;
    }
  }

  double inv_det = 1.0 / det; //fixed
  *out_z = (cross_v3_v2_x * v1_x + cross_v3_v2_y * v1_y + cross_v3_v2_z * v1_z) * inv_det;
  *out_x = *out_x * inv_det;
  *out_y = *out_y * inv_det;
  return 1;
}
