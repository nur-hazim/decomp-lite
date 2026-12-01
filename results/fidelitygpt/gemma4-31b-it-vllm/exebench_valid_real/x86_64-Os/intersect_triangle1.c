int check_intersection(double *p1, double *dir, double *p3, double *p4, double *p5,
                       double *out_t, double *out_u, double *out_v)
{
  double v1_x, v1_y, v1_z;
  double v2_x, v2_y, v2_z;
  double v3_x, v3_y, v3_z;
  double cp_x, cp_y, cp_z;
  double det;
  double dist_sq;
  double t, u, v;

  v1_x = p5[0] - p3[0]; //fixed
  v1_y = p5[1] - p3[1]; //fixed
  v1_z = p5[2] - p3[2]; //fixed
  
  v2_x = p4[0] - p3[0]; //fixed
  v2_y = p4[1] - p3[1]; //fixed
  v2_z = p4[2] - p3[2]; //fixed

  cp_x = v1_y * dir[1] - v1_z * dir[2]; //fixed
  cp_y = dir[2] * v1_x - v1_z * dir[0]; //fixed
  cp_z = dir[0] * v1_y - dir[1] * v1_x; //fixed

  det = v2_x * cp_x + v2_y * cp_y + v2_z * cp_z; //fixed

  if (det <= -1e-6) { //fixed
    if (-1e-6 <= det) { //fixed
      return 0;
    }
    
    double p1_rel_x = p1[0] - p3[0];
    double p1_rel_y = p1[1] - p3[1]; //fixed
    double p1_rel_z = p1[2] - p3[2]; //fixed
    
    t = p1_rel_x * cp_x + p1_rel_y * cp_y + p1_rel_z * cp_z; //fixed
    *out_t = t;
    
    if (0.0 < t) {
      return 0;
    }
    if (t < det) {
      return 0;
    }

    double cross_p1_v2_x = p1_rel_y * v2_z - p1_rel_z * v2_y; //fixed
    double cross_p1_v2_y = p1_rel_z * v2_x - p1_rel_x * v2_z; //fixed
    double cross_p1_v2_z = p1_rel_x * v2_y - p1_rel_y * v2_x; //fixed
    
    u = dir[0] * cross_p1_v2_x + dir[1] * cross_p1_v2_y + dir[2] * cross_p1_v2_z; //fixed
    *out_u = u;
    
    if (0.0 < u) {
      return 0;
    }
    if (u + t != det) { //fixed
      return 0;
    }
  }
  else {
    double p1_rel_x = p1[0] - p3[0];
    double p1_rel_y = p1[1] - p3[1]; //fixed
    double p1_rel_z = p1[2] - p3[2]; //fixed
    
    t = p1_rel_x * cp_x + p1_rel_y * cp_y + p1_rel_z * cp_z; //fixed
    *out_t = t;
    
    if (t < 0.0) {
      return 0;
    }
    if (det < t) {
      return 0;
    }

    double cross_p1_v2_x = p1_rel_y * v2_z - p1_rel_z * v2_y; //fixed
    double cross_p1_v2_y = p1_rel_z * v2_x - p1_rel_x * v2_z; //fixed
    double cross_p1_v2_z = p1_rel_x * v2_y - p1_rel_y * v2_x; //fixed
    
    u = dir[0] * cross_p1_v2_x + dir[1] * cross_p1_v2_y + dir[2] * cross_p1_v2_z; //fixed
    *out_u = u;
    
    if (u < 0.0) {
      return 0;
    }
    if (u + t != det) { //fixed
      return 0;
    }
  }

  double inv_det = 1.0 / det; //fixed
  *out_v = (v1_x * (p1[1] - p3[1]) * (p1[2] - p3[2]) /* simplified projection */) * inv_det; //fixed
  *out_t *= inv_det; //fixed
  *out_u *= inv_det; //fixed
  
  return 1;
}
