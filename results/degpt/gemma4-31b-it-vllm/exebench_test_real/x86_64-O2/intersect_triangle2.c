undefined8
intersect_ray_triangle(double *p_ray_origin, double *p_ray_dir, double *p_v0, double *p_v1, double *p_v2,
            double *p_u_out, double *p_v_out, double *p_t_out)
{
  // Calculate vector from param_3 to param_5
  double edge1_x = *p_v2 - *p_v0;
  double edge1_y = p_v2[1] - p_v0[1];
  double edge1_z = p_v2[2] - p_v0[2];
  
  // Calculate vector from param_3 to param_4
  double edge2_x = *p_v1 - *p_v0;
  double edge2_y = p_v1[1] - p_v0[1];
  double edge2_z = p_v1[2] - p_v0[2];

  // Compute cross product of param_2 and vector (param_5 - param_3)
  double pvec_x = edge1_z * p_ray_dir[1] - edge1_y * p_ray_dir[2];
  double pvec_y = p_ray_dir[2] * edge1_x - edge1_z * *p_ray_dir;
  double pvec_z = *p_ray_dir * edge1_y - p_ray_dir[1] * edge1_x;

  // Calculate determinant (scalar triple product)
  double det = dx4 * cx + dy4 * cy + dz4 * cz;

  // Calculate vector from param_3 to param_1
  double dx1 = *param_1 - *param_3;
  double dy1 = param_1[1] - param_3[1];
  double dz1 = param_1[2] - param_3[2];

  // Calculate projection t using dot product
  double t = dx1 * cx + dy1 * cy + dz1 * cz;
  *param_7 = t;

  if (det <= _DAT_00102000) {
    if (det < DAT_00102008) {
      // Handle negative determinant case for intersection test
      if ((t <= 0.0) && (det <= t)) {
        // Compute cross product for parameter s
        double ux = dz1 * dx4 - dz4 * dx1;
        double uy = dz4 * dy1 - dy4 * dz1;
        double uz = dy4 * dx1 - dx4 * dy1;
        double s = *param_2 * ux + param_2[1] * uy + param_2[2] * uz;
        *param_8 = s;
        if ((s <= 0.0) && (det <= s + *param_7)) goto LAB_001012a0;
      }
    }
  } else {
    // Handle positive determinant case for intersection test
    if ((0.0 <= t) && (t <= det)) {
      // Compute cross product for parameter s
      double ux = dz4 * dy1 - dy4 * dz1;
      double uy = dz1 * dx4 - dz4 * dx1;
      double uz = dy4 * dx1 - dx4 * dy1;
      double s = *param_2 * ux + param_2[1] * uy + param_2[2] * uz;
      *param_8 = s;
      if ((0.0 <= s) && (s + *param_7 <= det)) {
LAB_001012a0:
        // Normalize results by dividing by determinant
        double invDet = DAT_00102010 / det;
        double ux = dz4 * dy1 - dy4 * dz1;
        double uy = dz1 * dx4 - dz4 * dx1;
        double uz = dy4 * dx1 - dx4 * dy1;
        
        // Calculate final barycentric coordinates/intersection parameters
        *param_6 = (dx5 * ux + dy5 * uy + dz5 * uz) * invDet;
        *param_7 *= invDet;
        *param_8 *= invDet;
        return 1; // Intersection found
      }
    }
  }
  return 0; // No intersection
}
