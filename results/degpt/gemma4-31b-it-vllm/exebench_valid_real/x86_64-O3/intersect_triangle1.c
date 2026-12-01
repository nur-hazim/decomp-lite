undefined8
check_point_in_triangle(double *point_p, double *plane_normal, double *vertex_a, double *vertex_b, double *vertex_c,
            double *out_u, double *out_v, double *out_w)
{
  double cross_ac_n_x, cross_ac_n_y, cross_ac_n_z, area_factor, vec_ac_x, origin_z, vec_ac_z, vec_ac_y, v9, origin_x, vec_ab_x, origin_y;

  // Extract origin point (param_3)
  origin_y = vertex_a[1];
  origin_z = vertex_a[2];
  origin_x = *vertex_a;

  // Calculate vector from origin to point param_5
  vec_ac_y = vertex_c[1] - origin_y;
  vec_ac_z = vertex_c[2] - origin_z;
  vec_ac_x = *vertex_c - origin_x;

  // Calculate vector from origin to point param_4
  vec_ab_x = *vertex_b - origin_x;
  double vec_ab_y = vertex_b[1] - origin_y;
  double vec_ab_z = vertex_b[2] - origin_z;

  // Compute cross product of vector (param_5 - param_3) and normal vector (param_2)
  cross_ac_n_x = vec_ac_z * plane_normal[1] - vec_ac_y * plane_normal[2];
  cross_ac_n_z = plane_normal[2] * vec_ac_x - vec_ac_z * (*plane_normal);
  cross_ac_n_y = (*plane_normal) * vec_ac_y - plane_normal[1] * vec_ac_x;

  // Calculate scalar projection/distance using dot product
  area_factor = vec_ab_x * cross_ac_n_x + vec_ab_y * cross_ac_n_z + vec_ab_z * cross_ac_n_y;

  if (area_factor <= _DAT_00102000) {
    if (area_factor < DAT_00102008) {
      // Calculate vector from origin to point param_1
      double vec_ap_x = *point_p - origin_x;
      double vec_ap_y = point_p[1] - origin_y;
      double vec_ap_z = point_p[2] - origin_z;
      // Project point param_1 onto the plane normal
      double proj_v = cross_ac_n_x * vec_ap_x + cross_ac_n_z * vec_ap_y + cross_ac_n_y * vec_ap_z;
      *out_v = proj_v;

      if (proj_v <= 0.0 && area_factor <= proj_v) {
        // Compute cross product for barycentric coordinate calculation
        double cross_ap_ab_x = vec_ap_z * vec_ab_x - vec_ab_z * vec_ap_x;
        double cross_ap_ab_y = vec_ab_z * vec_ap_y - vec_ab_y * vec_ap_z;
        double cross_ap_ab_z = vec_ap_x * vec_ab_y - vec_ab_x * vec_ap_y;
        // Project cross product onto normal vector
        double proj_w = (*plane_normal) * cross_ap_ab_y + plane_normal[1] * cross_ap_ab_x + plane_normal[2] * cross_ap_ab_z;
        *out_w = proj_w;

        if (proj_w <= 0.0 && area_factor <= proj_w + *out_v) goto LAB_001012a0;
      }
    }
  } else {
    // Calculate vector from origin to point param_1
    double vec_ap_x = *point_p - origin_x;
    double vec_ap_y = point_p[1] - origin_y;
    double vec_ap_z = point_p[2] - origin_z;
    // Project point param_1 onto the plane normal
    double proj_v = cross_ac_n_x * vec_ap_x + cross_ac_n_z * vec_ap_y + cross_ac_n_y * vec_ap_z;
    *out_v = proj_v;

    if (0.0 <= proj_v && proj_v <= area_factor) {
      // Compute cross product for barycentric coordinate calculation
      double cross_ap_ab_x = vec_ab_z * vec_ap_y - vec_ab_y * vec_ap_z;
      double cross_ap_ab_y = vec_ap_z * vec_ab_x - vec_ab_z * vec_ap_x;
      double cross_ap_ab_z = vec_ap_x * vec_ab_y - vec_ap_y * vec_ab_x;
      // Project cross product onto normal vector
      double proj_w = (*plane_normal) * cross_ap_ab_x + plane_normal[1] * cross_ap_ab_y + plane_normal[2] * cross_ap_ab_z;
      *out_w = proj_w;

      if (0.0 <= proj_w && proj_w + *out_v <= area_factor) {
LAB_001012a0:
        // Normalize coordinates by dividing by the area/volume factor v4
        double scale = DAT_00102010 / area_factor;
        double cross_ap_ab_x = vec_ab_z * vec_ap_y - vec_ab_y * vec_ap_z;
        double cross_ap_ab_y = vec_ap_z * vec_ab_x - vec_ab_z * vec_ap_x;
        double cross_ap_ab_z = vec_ap_x * vec_ab_y - vec_ap_y * vec_ab_x;
        
        // Final coordinate transformation and scaling
        *out_u = (vec_ac_x * cross_ap_ab_x + vec_ac_y * cross_ap_ab_y + vec_ac_z * cross_ap_ab_z) * scale;
        *out_v *= scale;
        *out_w *= scale;
        return 1; // Intersection/Point-in-triangle found
      }
    }
  }
  return 0; // No intersection/Point outside
}
