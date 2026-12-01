int
calculate_intersection(double *p1, double *p2, double *p3, double *p4, double *p5,
                        double *out_t, double *out_u, double *out_v)
{
  double v1_x, v1_y, v1_z;
  double v2_x, v2_y, v2_z;
  double v3_x, v3_y, v3_z;
  double cp_x, cp_y, cp_z;
  double det, dist_t, dist_u, dist_v;

  v1_x = p5[0] - p3[0]; //fixed
  v1_y = p5[1] - p3[1]; //fixed
  v1_z = p5[2] - p3[2]; //fixed

  v2_x = p4[0] - p3[0]; //fixed
  v2_y = p4[1] - p3[1]; //fixed
  v2_z = p4[2] - p3[2]; //fixed

  v3_x = p1[0] - p3[0]; //fixed
  v3_y = p1[1] - p3[1]; //fixed
  v3_z = p1[2] - p3[2]; //fixed

  cp_x = v1_y * p2[1] - v1_z * p2[2]; //fixed
  cp_y = p2[2] * v1_x - v1_z * p2[0]; //fixed
  cp_z = p2[0] * v1_y - p2[1] * v1_x; //fixed

  det = v2_x * cp_x + v2_y * cp_y + v2_z * cp_z; //fixed

  if (det <= -1e-6) { //fixed
    if (-1e-6 <= det) { //fixed
      return 0;
    }
    dist_t = v3_x * cp_x + v3_y * cp_y + v3_z * cp_z; //fixed
    *out_t = dist_t; //fixed
    if (0.0 < dist_t) {
      return 0;
    }
    if (dist_t < det) {
      return 0;
    }
    dist_u = v3_z * v2_x - v2_z * v3_x; //fixed
    dist_v = v2_z * v3_y - v2_y * v3_z; //fixed
    double temp_u = v2_y * v3_x - v2_x * v3_y; //fixed
    dist_v = p2[0] * dist_v + p2[1] * dist_u + p2[2] * temp_u; //fixed
    *out_u = dist_v; //fixed
    if (0.0 < dist_v) {
      return 0;
    }
    if (det < dist_v + *out_t) { //fixed
      return 0;
    }
  }
  else {
    dist_t = v3_x * cp_x + v3_y * cp_y + v3_z * cp_z; //fixed
    *out_t = dist_t; //fixed
    if (dist_t < 0.0) {
      return 0;
    }
    if (det < dist_t) {
      return 0;
    }
    dist_u = v3_z * v2_x - v2_z * v3_x; //fixed
    dist_v = v2_z * v3_y - v2_y * v3_z; //fixed
    double temp_u = v2_y * v3_x - v2_x * v3_y; //fixed
    dist_v = p2[0] * dist_v + p2[1] * dist_u + p2[2] * temp_u; //fixed
    *out_u = dist_v; //fixed
    if (dist_v < 0.0) {
      return 0;
    }
    if (dist_v + *out_t < det) { //fixed
      return 0;
    }
  }

  double inv_det = 1.0 / det; //fixed
  *out_v = (v1_x * dist_v + v1_y * dist_u + v1_z * temp_u) * inv_det; //fixed
  *out_t = *out_t * inv_det; //fixed
  *out_u = inv_det * *out_u; //fixed
  return 1;
}
