undefined8
calculate_barycentric_coords(double *point_p, double *edge_v1, double *vertex_a, double *vertex_b, double *vertex_c,
            double *out_u, double *out_v, double *out_w)
{
  double vec_ab_x, vec_ab_y, vec_ab_z;
  double vec_ac_x, vec_ac_y, vec_ac_z;
  double vx, vy, vz;
  double norm_x, norm_y, norm_z;
  double determinant;

  // Calculate vector D (param_4 - param_3)
  vec_ab_x = vertex_b[0] - vertex_a[0];
  vec_ab_y = vertex_b[1] - vertex_a[1];
  vec_ab_z = vertex_b[2] - vertex_a[2];

  // Calculate vector U (param_5 - param_3)
  vec_ac_x = vertex_c[0] - vertex_a[0];
  vec_ac_y = vertex_c[1] - vertex_a[1];
  vec_ac_z = vertex_c[2] - vertex_a[2];

  // Calculate normal vector N = U x param_2
  norm_x = vec_ac_z * edge_v1[1] - vec_ac_y * edge_v1[2];
  norm_y = edge_v1[2] * vec_ac_x - vec_ac_z * edge_v1[0];
  norm_z = edge_v1[0] * vec_ac_y - edge_v1[1] * vec_ac_x;

  // Calculate determinant (scalar triple product)
  determinant = vec_ab_x * norm_x + vec_ab_y * norm_y + vec_ab_z * norm_z;

  // Handle negative or near-zero determinant (opposite orientation)
  if (determinant <= EPSILON_NEG) {
    if (EPSILON_POS <= determinant) return 0;

    // Calculate vector P (param_1 - param_3)
    double vec_ap_x = point_p[0] - vertex_a[0];
    double vec_ap_y = point_p[1] - vertex_a[1];
    double vec_ap_z = point_p[2] - vertex_a[2];
    
    // Project P onto normal N
    double proj_p_norm = vec_ap_x * norm_x + vec_ap_y * norm_y + vec_ap_z * norm_z;
    *out_v = proj_p_norm;

    if (0.0 < proj_p_norm || proj_p_norm < determinant) return 0;

    // Calculate cross product C = D x P
    double cross_dp_x = vec_ab_z * vec_ap_y - vec_ab_y * vec_ap_z;
    double cross_dp_y = vec_ap_z * vec_ab_x - vec_ab_z * vec_ap_x;
    double cross_dp_z = vec_ab_y * vec_ap_x - vec_ab_x * vec_ap_y;
    
    // Project C onto param_2
    double proj_cross_v1 = cross_dp_x * edge_v1[0] + cross_dp_y * edge_v1[1] + cross_dp_z * edge_v1[2];
    *out_w = proj_cross_v1;

    if (0.0 < proj_cross_v1 || proj_cross_v1 + *out_v < determinant) return 0;
  }
  else {
    // Handle positive determinant (standard orientation)
    double vec_ap_x = point_p[0] - vertex_a[0];
    double vec_ap_y = point_p[1] - vertex_a[1];
    double vec_ap_z = point_p[2] - vertex_a[2];
    
    // Project P onto normal N
    double proj_p_norm = vec_ap_x * norm_x + vec_ap_y * norm_y + vec_ap_z * norm_z;
    *out_v = proj_p_norm;

    if (proj_p_norm < 0.0 || determinant < proj_p_norm) return 0;

    // Calculate cross product C = D x P
    double cross_dp_x = vec_ab_z * vec_ap_y - vec_ab_y * vec_ap_z;
    double cross_dp_y = vec_ap_z * vec_ab_x - vec_ab_z * vec_ap_x;
    double cross_dp_z = vec_ab_y * vec_ap_x - vec_ab_x * vec_ap_y;
    
    // Project C onto param_2
    double proj_cross_v1 = cross_dp_x * edge_v1[0] + cross_dp_y * edge_v1[1] + cross_dp_z * edge_v1[2];
    *out_w = proj_cross_v1;

    if (proj_cross_v1 < 0.0 || determinant < proj_cross_v1 + *out_v) return 0;
  }

  // Normalize results by the determinant
  double inv_det = ONE_CONST / determinant;
  double vec_ap_x = point_p[0] - vertex_a[0];
  double vec_ap_y = point_p[1] - vertex_a[1];
  double vec_ap_z = point_p[2] - vertex_a[2];
  
  // Recalculate cross product C = D x P for final coordinate calculation
  double cross_dp_x = vec_ab_z * vec_ap_y - vec_ab_y * vec_ap_z;
  double cross_dp_y = vec_ap_z * vec_ab_x - vec_ab_z * vec_ap_x;
  double cross_dp_z = vec_ab_y * vec_ap_x - vec_ab_x * vec_ap_y;

  // Compute final barycentric-style coordinates
  *out_u = (vec_ac_x * cross_dp_x + vec_ac_y * cross_dp_y + vec_ac_z * cross_dp_z) * inv_det;
  *out_v *= inv_det;
  *out_w *= inv_det;

  return 1; // Success
}
