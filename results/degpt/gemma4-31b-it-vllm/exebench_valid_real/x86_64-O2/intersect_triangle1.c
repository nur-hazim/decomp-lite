undefined8
calculate_barycentric_coords(double *point_p, double *normal_vec, double *origin_p, double *point_a, double *point_b,
            double *out_u, double *out_v, double *out_w)
{
  double cross_x, cross_y, cross_z, area_factor, vec_bp_x, origin_z, vec_bp_z, vec_bp_y, v9, origin_x, vec_ap_x, origin_y;

  // Extract origin point (param_3)
  origin_y = origin_p[1];
  origin_z = origin_p[2];
  origin_x = *origin_p;

  // Calculate vector from origin (param_3) to point (param_5)
  vec_bp_y = point_b[1] - origin_y;
  vec_bp_z = point_b[2] - origin_z;
  vec_bp_x = *point_b - origin_x;

  // Calculate vector from origin (param_3) to point (param_4)
  vec_ap_x = *point_a - origin_x;
  double vec_ap_y = point_a[1] - origin_y;
  double vec_ap_z = point_a[2] - origin_z;

  // Compute cross product of vector (param_5 - param_3) and normal vector (param_2)
  cross_x = vec_bp_z * normal_vec[1] - vec_bp_y * normal_vec[2];
  cross_z = normal_vec[2] * vec_bp_x - vec_bp_z * (*normal_vec);
  cross_y = (*normal_vec) * vec_bp_y - normal_vec[1] * vec_bp_x;

  // Calculate scalar projection/distance using dot product
  area_factor = vec_ap_x * cross_x + vec_ap_y * cross_z + vec_ap_z * cross_y;

  if (area_factor <= _DAT_00102000) {
    if (area_factor < DAT_00102008) {
      // Calculate vector from origin (param_3) to point (param_1)
      double vec_pp_x = *point_p - origin_x;
      double vec_pp_y = point_p[1] - origin_y;
      double vec_pp_z = point_p[2] - origin_z;
      
      // Project point (param_1) onto the plane defined by the cross product
      double proj_v = cross_x * vec_pp_x + cross_z * vec_pp_y + cross_y * vec_pp_z;
      *out_v = proj_v;

      if (proj_v <= 0.0 && area_factor <= proj_v) {
        // Calculate cross product of vectors to point (param_1) and point (param_4)
        double cp_x = vec_pp_z * vec_ap_x - vec_ap_z * vec_pp_x;
        double cp_y = vec_ap_z * vec_pp_y - vec_ap_y * vec_pp_z;
        double cp_z = vec_pp_x * vec_ap_y - vec_ap_x * vec_pp_y;
        
        // Project the resulting cross product onto the normal vector (param_2)
        double proj_w = (*normal_vec) * cp_y + normal_vec[1] * cp_x + normal_vec[2] * cp_z;
        *out_w = proj_w;

        if (proj_w <= 0.0 && area_factor <= proj_w + *out_v) goto LAB_001012a0;
      }
    }
  } else {
    // Calculate vector from origin (param_3) to point (param_1)
    double vec_pp_x = *point_p - origin_x;
    double vec_pp_y = point_p[1] - origin_y;
    double vec_pp_z = point_p[2] - origin_z;
    
    // Project point (param_1) onto the plane
    double proj_v = cross_x * vec_pp_x + cross_z * vec_pp_y + cross_y * vec_pp_z;
    *out_v = proj_v;

    if (0.0 <= proj_v && proj_v <= area_factor) {
      // Calculate cross product of vectors to point (param_1) and point (param_4)
      double cp_x = vec_ap_z * vec_pp_y - vec_ap_y * vec_pp_z;
      double cp_y = vec_pp_z * vec_ap_x - vec_ap_z * vec_pp_x;
      double cp_z = vec_pp_x * vec_ap_y - vec_pp_y * vec_ap_x;
      
      // Project the resulting cross product onto the normal vector (param_2)
      double proj_w = (*normal_vec) * cp_x + normal_vec[1] * cp_y + normal_vec[2] * cp_z;
      *out_w = proj_w;

      if (0.0 <= proj_w && proj_w + *out_v <= area_factor) {
LAB_001012a0:
        // Normalize and scale the results based on the area/volume factor v4
        double scale = DAT_00102010 / area_factor;
        double cp_x = vec_ap_z * vec_pp_y - vec_ap_y * vec_pp_z;
        double cp_y = vec_pp_z * vec_ap_x - vec_ap_z * vec_pp_x;
        double cp_z = vec_pp_x * vec_ap_y - vec_pp_y * vec_ap_x;
        
        // Compute final scaled coordinates/barycentric coordinates
        *out_u = (vec_bp_x * cp_x + vec_bp_y * cp_y + vec_bp_z * cp_z) * scale;
        *out_v *= scale;
        *out_w *= scale;
        return 1; // Intersection/Condition met
      }
    }
  }
  return 0; // No intersection/Condition not met
}
