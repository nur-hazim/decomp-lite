undefined8
calculate_barycentric_coords(double *point_p, double *normal_vec, double *origin, double *point_a, double *point_b,
            double *out_u, double *out_v, double *out_w)
{
  // Calculate relative vectors from param_3 (origin) to param_5
  double rel_bx = point_b[0] - origin[0];
  double rel_by = point_b[1] - origin[1];
  double rel_bz = point_b[2] - origin[2];

  // Calculate relative vectors from param_3 (origin) to param_4
  double rel_ax = point_a[0] - origin[0];
  double rel_ay = point_a[1] - origin[1];
  double rel_az = point_a[2] - origin[2];

  // Calculate relative vectors from param_3 (origin) to param_1
  double rel_px = point_p[0] - origin[0];
  double rel_py = point_p[1] - origin[1];
  double rel_pz = point_p[2] - origin[2];

  // Compute cross product of vector 5 and param_2 (normal/direction)
  double temp_cross_x = rel_bz * normal_vec[1] - rel_by * normal_vec[2];
  double temp_cross_y = normal_vec[2] * rel_bx - rel_bz * normal_vec[0];
  double temp_cross_z = normal_vec[0] * rel_by - normal_vec[1] * rel_bx;

  // Calculate determinant (scalar triple product)
  double determinant = rel_ax * temp_cross_x + rel_ay * temp_cross_y + rel_az * temp_cross_z;
  bool is_within_bounds;
  double coord_sum;

  if (determinant <= _DAT_00102000) {
    // Handle negative or near-zero determinant
    if (DAT_00102008 <= determinant) return 0;
    
    // Project vector 1 onto the cross product vector
    double proj_v = temp_cross_x * rel_px + temp_cross_y * rel_py + temp_cross_z * rel_pz;
    *out_v = proj_v;
    if (0.0 < proj_v || proj_v < determinant) return 0;
    
    // Compute cross product of vector 1 and vector 4
    double temp_cross_x = rel_pz * rel_ax - rel_az * rel_px;
    double temp_cross_y = rel_az * rel_py - rel_ay * rel_pz;
    double temp_cross_z = rel_ay * rel_px - rel_ax * rel_py;
    
    // Project result onto param_2
    double proj_w = normal_vec[0] * temp_cross_y + normal_vec[1] * temp_cross_x + normal_vec[2] * temp_cross_z;
    *out_w = proj_w;
    if (0.0 < proj_w) return 0;
    
    coord_sum = proj_w + *out_v;
    is_within_bounds = determinant < coord_sum;
  } else {
    // Handle positive determinant
    double proj_v = temp_cross_x * rel_px + temp_cross_y * rel_py + temp_cross_z * rel_pz;
    *out_v = proj_v;
    if (proj_v < 0.0 || determinant < proj_v) return 0;
    
    // Compute cross product of vector 1 and vector 4
    double temp_cross_x = rel_pz * rel_ax - rel_az * rel_px;
    double temp_cross_y = rel_az * rel_py - rel_ay * rel_pz;
    double temp_cross_z = rel_ay * rel_px - rel_ax * rel_py;
    
    // Project result onto param_2
    double proj_w = normal_vec[0] * temp_cross_y + normal_vec[1] * temp_cross_x + normal_vec[2] * temp_cross_z;
    *out_w = proj_w;
    if (proj_w < 0.0) return 0;
    
    coord_sum = proj_w + *out_v;
    is_within_bounds = coord_sum < determinant;
  }

  // Boundary check for barycentric-style coordinates
  if (!is_within_bounds && coord_sum != determinant) return 0;

  // Normalize results by the inverse of the determinant
  double inv_determinant = DAT_00102010 / determinant;
  
  // Calculate final coordinate for param_6 using triple product logic
  *out_u = (rel_bx * (rel_az * rel_py - rel_ay * rel_pz) + rel_by * (rel_pz * rel_ax - rel_az * rel_px) + rel_bz * (rel_ay * rel_px - rel_ax * rel_py)) * inv_determinant;
  *out_v *= inv_determinant;
  *out_w *= inv_determinant;
  
  return 1;
}
