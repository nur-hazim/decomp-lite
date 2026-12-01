undefined8
calculate_barycentric_coords(double *point_p, double *normal_vec, double *vertex_a, double *vertex_b, double *vertex_c,
            double *out_w, double *out_u, double *out_v)
{
  // Calculate vector from param_3 to param_4
  double ab_x = *vertex_b - *vertex_a;
  double ab_y = vertex_b[1] - vertex_a[1];
  double ab_z = vertex_b[2] - vertex_a[2];

  // Calculate vector from param_3 to param_5
  double ac_x = *vertex_c - *vertex_a;
  double ac_y = vertex_c[1] - vertex_a[1];
  double ac_z = vertex_c[2] - vertex_a[2];

  // Compute cross product of (param_5 - param_3) and param_2
  double cross_ac_n_x = ac_z * normal_vec[1] - ac_y * normal_vec[2];
  double cross_ac_n_y = ac_x * normal_vec[2] - ac_z * *normal_vec;
  double cross_ac_n_z = ac_y * *normal_vec - ac_x * normal_vec[1];

  // Compute scalar triple product (volume of parallelepiped)
  double volume = cross_ac_n_z * ab_z + ab_x * cross_ac_n_x + cross_ac_n_y * ab_y;
  
  // Calculate vector from param_3 to param_1
  double ap_x = *point_p - *vertex_a;
  double ap_y = point_p[1] - vertex_a[1];
  double ap_z = point_p[2] - vertex_a[2];
  
  // Precompute reciprocal of the volume for normalization
  double inv_volume = DAT_00102000 / volume;

  if (volume <= _DAT_00102008) {
    // Handle case where volume is negative or near zero
    if (DAT_00102010 <= volume) return 0;
    
    // Calculate barycentric coordinate u
    *out_u = cross_ac_n_z * ap_z + ap_x * cross_ac_n_x + cross_ac_n_y * ap_y;
    if (*out_u <= 0.0 && volume <= *out_u) {
      // Compute cross product of (param_4 - param_3) and (param_1 - param_3)
      double cross_ab_ap_x = ab_z * ap_y - ab_y * ap_z;
      double cross_ab_ap_y = ab_x * ap_z - ab_z * ap_x;
      double cross_ab_ap_z = ab_y * ap_x - ab_x * ap_y;
      
      // Calculate barycentric coordinate v
      *out_v = cross_ab_ap_z * normal_vec[2] + *normal_vec * cross_ab_ap_x + cross_ab_ap_y * normal_vec[1];
      if (*out_v <= 0.0 && volume <= *out_u + *out_v) {
        // Calculate barycentric coordinate w and normalize all coordinates
        *out_w = (cross_ab_ap_z * ac_z + ac_x * cross_ab_ap_x + cross_ab_ap_y * ac_y) * inv_volume;
        *out_u *= inv_volume;
        *out_v *= inv_volume;
        return 1;
      }
    }
    return 0;
  } else {
    // Handle case where volume is positive
    *out_u = cross_ac_n_z * ap_z + ap_x * cross_ac_n_x + cross_ac_n_y * ap_y;
    if (*out_u < 0.0 || volume < *out_u) return 0;
    
    // Compute cross product of (param_4 - param_3) and (param_1 - param_3)
    double cross_ab_ap_x = ab_z * ap_y - ab_y * ap_z;
    double cross_ab_ap_y = ab_x * ap_z - ab_z * ap_x;
    double cross_ab_ap_z = ab_y * ap_x - ab_x * ap_y;
    
    // Calculate barycentric coordinate v
    *out_v = cross_ab_ap_z * normal_vec[2] + *normal_vec * cross_ab_ap_x + cross_ab_ap_y * normal_vec[1];
    if (0.0 <= *out_v && *out_v + *out_u <= volume) {
      // Calculate barycentric coordinate w and normalize all coordinates
      *out_w = (cross_ab_ap_z * ac_z + ac_x * cross_ab_ap_x + cross_ab_ap_y * ac_y) * inv_volume;
      *out_u *= inv_volume;
      *out_v *= inv_volume;
      return 1;
    }
    return 0;
  }
}
