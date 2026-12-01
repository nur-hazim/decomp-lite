undefined8
calculate_barycentric_coords(double *point_p, double *vector_n, double *vertex_a, double *vertex_b, double *vertex_c,
            double *coord_w, double *coord_u, double *coord_v)
{
  double vec_ab_x, vec_ab_y, vec_ab_z, vec_ac_x, vec_ac_y, vec_ac_z, cross_ac_n_x, cross_ac_n_y, cross_ac_n_z, det, vec_ap_x, vec_ap_y, vec_ap_z, inv_det, cross_ab_ap_z;

  // Calculate vector from param_3 to param_4
  vec_ab_x = *vertex_b - *vertex_a;
  vec_ab_y = vertex_b[1] - vertex_a[1];
  vec_ab_z = vertex_b[2] - vertex_a[2];

  // Calculate vector from param_3 to param_5
  vec_ac_x = *vertex_c - *vertex_a;
  vec_ac_y = vertex_c[1] - vertex_a[1];
  vec_ac_z = vertex_c[2] - vertex_a[2];

  // Compute cross product of (param_5 - param_3) and param_2
  cross_ac_n_x = vec_ac_z * vector_n[1] - vec_ac_y * vector_n[2];
  cross_ac_n_y = vec_ac_x * vector_n[2] - vec_ac_z * *vector_n;
  cross_ac_n_z = vec_ac_y * *vector_n - vec_ac_x * vector_n[1];

  // Compute scalar triple product (volume of parallelepiped)
  det = cross_ac_n_z * vec_ab_z + vec_ab_x * cross_ac_n_x + cross_ac_n_y * vec_ab_y;

  // Calculate vector from param_3 to param_1
  vec_ap_x = *point_p - *vertex_a;
  vec_ap_y = point_p[1] - vertex_a[1];
  vec_ap_z = point_p[2] - vertex_a[2];

  // Precompute inverse of the determinant/volume
  inv_det = DAT_00102000 / det;

  // Compute cross product of (param_4 - param_3) and (param_1 - param_3)
  cross_ab_ap_z = vec_ab_z * vec_ap_y - vec_ab_y * vec_ap_z;
  double cross_ab_ap_x = vec_ab_x * vec_ap_z - vec_ab_z * vec_ap_x;
  double cross_ab_ap_y = vec_ab_y * vec_ap_x - vec_ab_x * vec_ap_y;

  if (det <= _DAT_00102008) {
    // Handle negative determinant case
    if (DAT_00102010 <= det) {
      return 0;
    }
    // Calculate barycentric coordinate u
    *coord_u = cross_ac_n_z * vec_ap_z + vec_ap_x * cross_ac_n_x + cross_ac_n_y * vec_ap_y;
    if (*coord_u <= 0.0 && det <= *coord_u) {
      // Calculate barycentric coordinate v
      *coord_v = cross_ab_ap_y * vector_n[2] + *vector_n * cross_ab_ap_z + cross_ab_ap_x * vector_n[1];
      if (*coord_v <= 0.0 && det <= *coord_u + *coord_v) {
        // Calculate barycentric coordinate w and normalize all coordinates
        *coord_w = (cross_ab_ap_y * vec_ac_z + vec_ac_x * cross_ab_ap_z + cross_ab_ap_x * vec_ac_y) * inv_det;
        *coord_u = *coord_u * inv_det;
        *coord_v = *coord_v * inv_det;
        return 1;
      }
    }
    return 0;
  } else {
    // Handle positive determinant case
    // Calculate barycentric coordinate u
    *coord_u = cross_ac_n_z * vec_ap_z + vec_ap_x * cross_ac_n_x + cross_ac_n_y * vec_ap_y;
    if (*coord_u >= 0.0 && det >= *coord_u) {
      // Calculate barycentric coordinate v
      *coord_v = cross_ab_ap_y * vector_n[2] + *vector_n * cross_ab_ap_z + cross_ab_ap_x * vector_n[1];
      if (*coord_v >= 0.0 && *coord_v + *coord_u <= det) {
        // Calculate barycentric coordinate w and normalize all coordinates
        *coord_w = (cross_ab_ap_y * vec_ac_z + vec_ac_x * cross_ab_ap_z + cross_ab_ap_x * vec_ac_y) * inv_det;
        *coord_u = *coord_u * inv_det;
        *coord_v = *coord_v * inv_det;
        return 1;
      }
    }
    return 0;
  }
}
