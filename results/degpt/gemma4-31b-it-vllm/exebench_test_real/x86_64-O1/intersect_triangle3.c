undefined8
check_point_in_triangle(double *point, double *normal, double *vertex_a, double *vertex_b, double *vertex_c,
            double *bary_u, double *bary_v, double *bary_w)
{
  double ab_x, ab_y, ab_z, cross_ab_ap_y, cross_ac_n_z, cross_ac_n_y, det, cross_ac_n_x, v9, ac_x, ac_y, ac_z;

  // Calculate vector from param_3 to param_4
  ab_x = vertex_b[0] - vertex_a[0];
  ab_y = vertex_b[1] - vertex_a[1];
  ab_z = vertex_b[2] - vertex_a[2];

  // Calculate vector from param_3 to param_5
  ac_x = vertex_c[0] - vertex_a[0];
  ac_y = vertex_c[1] - vertex_a[1];
  ac_z = vertex_c[2] - vertex_a[2];

  // Compute cross product of (param_5 - param_3) and param_2 (normal vector)
  cross_ac_n_x = ac_z * normal[1] - ac_y * normal[2];
  cross_ac_n_y = normal[2] * ac_x - ac_z * normal[0];
  cross_ac_n_z = normal[0] * ac_y - normal[1] * ac_x;

  // Compute dot product to find the volume/area scalar (v7)
  det = ab_x * cross_ac_n_x + ab_y * cross_ac_n_y + ab_z * cross_ac_n_z;

  // Calculate relative position of param_1 with respect to param_3
  double ap_x = point[0] - vertex_a[0];
  double ap_y = point[1] - vertex_a[1];
  double ap_z = point[2] - vertex_a[2];

  // Compute cross product of (param_4 - param_3) and (param_1 - param_3)
  double cross_ab_ap_x = ab_z * ap_y - ab_y * ap_z;
  double cross_ab_ap_y = ab_x * ap_z - ab_z * ap_x;
  double cross_ab_ap_z = ab_y * ap_x - ab_x * ap_y;

  // Barycentric coordinate calculation and bounds checking
  if (det <= _DAT_00102000) {
    if (DAT_00102008 <= det) return 0;
    
    // Project point onto the plane to find first coordinate
    double proj_v = cross_ac_n_x * ap_x + cross_ac_n_y * ap_y + cross_ac_n_z * ap_z;
    *bary_v = proj_v;
    if (0.0 < proj_v || proj_v < det) return 0;

    // Project point to find second coordinate
    double proj_w = cross_ab_ap_x * normal[0] + cross_ab_ap_y * normal[1] + cross_ab_ap_z * normal[2];
    *bary_w = proj_w;
    if (0.0 < proj_w || proj_w + *bary_v < det) return 0;
  }
  else {
    // Project point onto the plane to find first coordinate
    double proj_v = ap_x * cross_ac_n_x + ap_y * cross_ac_n_y + ap_z * cross_ac_n_z;
    *bary_v = proj_v;
    if (proj_v < 0.0 || det < proj_v) return 0;

    // Project point to find second coordinate
    double proj_w = cross_ab_ap_x * normal[0] + cross_ab_ap_y * normal[1] + cross_ab_ap_z * normal[2];
    *bary_w = proj_w;
    if (proj_w < 0.0 || det < proj_w + *bary_v) return 0;
  }

  // Normalize coordinates by the scalar v7
  double inv_det = DAT_00102010 / det;
  *bary_u = (ac_x * cross_ab_ap_x + ac_y * cross_ab_ap_y + ac_z * cross_ab_ap_z) * inv_det;
  *bary_v *= inv_det;
  *bary_w *= inv_det;

  return 1; // Point is within the defined geometric bounds
}
