undefined8
calculate_barycentric_coords(double *p1, double *dir_vec, double *p3, double *p4, double *p5,
            double *out_u, double *out_v, double *out_w)
{
  // Calculate vector from point 3 to point 4
  double v43_x = *p4 - *p3;
  double v43_y = p4[1] - p3[1];
  double v43_z = p4[2] - p3[2];
  
  // Calculate vector from point 3 to point 5
  double v53_x = *p5 - *p3;
  double v53_y = p5[1] - p3[1];
  double v53_z = p5[2] - p3[2];

  // Compute cross product of vector 53 and param_2 (direction vector)
  double cross_x = v53_z * dir_vec[1] - v53_y * dir_vec[2];
  double cross_y = dir_vec[2] * v53_x - v53_z * *dir_vec;
  double cross_z = *dir_vec * v53_y - dir_vec[1] * v53_x;

  // Calculate determinant (scalar triple product) to find volume/orientation
  double determinant = v43_x * cross_x + v43_y * cross_y + v43_z * cross_z;

  // Calculate vector from point 3 to point 1
  double v13_x = *p1 - *p3;
  double v13_y = p1[1] - p3[1];
  double v13_z = p1[2] - p3[2];

  if (determinant <= _DAT_00102000) {
    // Handle negative or near-zero determinant case
    if (DAT_00102008 <= determinant) return 0;
    
    // Project vector 13 onto the cross product vector
    double projection1 = cross_x * v13_x + cross_y * v13_y + cross_z * v13_z;
    *out_v = projection1;
    if (0.0 < projection1 || projection1 < determinant) return 0;
    
    // Compute cross product of vector 43 and vector 13
    double res_cross_x = v43_z * v13_y - v43_y * v13_z;
    double res_cross_y = v13_z * v43_x - v43_z * v13_x;
    double res_cross_z = v43_y * v13_x - v43_x * v13_y;
    
    // Project result onto param_2
    double projection2 = res_cross_x * *dir_vec + res_cross_y * dir_vec[1] + res_cross_z * dir_vec[2];
    *out_w = projection2;
    if (0.0 < projection2 || projection2 + *out_v < determinant) return 0;
    
    // Normalize results by determinant and scale factor
    double inv_det_scale = DAT_00102010 / determinant;
    *out_u = (v53_x * res_cross_x + v53_y * res_cross_y + v53_z * res_cross_z) * inv_det_scale;
    *out_v *= inv_det_scale;
    *out_w *= inv_det_scale;
    return 1;
  } else {
    // Handle positive determinant case
    double projection1 = cross_x * v13_x + cross_y * v13_y + cross_z * v13_z;
    *out_v = projection1;
    if (projection1 < 0.0 || determinant < projection1) return 0;
    
    // Compute cross product of vector 43 and vector 13
    double res_cross_x = v43_z * v13_y - v43_y * v13_z;
    double res_cross_y = v13_z * v43_x - v43_z * v13_x;
    double res_cross_z = v43_y * v13_x - v43_x * v13_y;
    
    // Project result onto param_2
    double projection2 = res_cross_x * *dir_vec + res_cross_y * dir_vec[1] + res_cross_z * dir_vec[2];
    *out_w = projection2;
    if (projection2 < 0.0 || determinant < projection2 + *out_v) return 0;

    // Normalize results by determinant and scale factor
    double inv_det_scale = DAT_00102010 / determinant;
    *out_u = (v53_x * res_cross_x + v53_y * res_cross_y + v53_z * res_cross_z) * inv_det_scale;
    *out_v *= inv_det_scale;
    *out_w *= inv_det_scale;
    return 1;
  }
}
