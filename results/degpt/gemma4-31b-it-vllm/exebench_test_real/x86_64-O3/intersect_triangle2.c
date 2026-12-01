undefined8
intersect_ray_triangle(double *v0, double *ray_dir, double *v1, double *v2, double *v0_ref,
            double *u_out, double *v_out, double *t_out)
{
  // Calculate vector from param_3 to param_5
  double edge1_x = *v0_ref - *v1;
  double edge1_y = v0_ref[1] - v1[1];
  double edge1_z = v0_ref[2] - v1[2];
  
  // Calculate vector from param_3 to param_4
  double edge2_x = *v2 - *v1;
  double edge2_y = v2[1] - v1[1];
  double edge2_z = v2[2] - v1[2];

  // Compute cross product of param_2 and vector (param_5 - param_3)
  double pvec_x = edge1_z * ray_dir[1] - edge1_y * ray_dir[2];
  double pvec_y = ray_dir[2] * edge1_x - edge1_z * *ray_dir;
  double pvec_z = *ray_dir * edge1_y - ray_dir[1] * edge1_x;

  // Calculate determinant (scalar triple product)
  double det = dx4 * cx + dy4 * cy + dz4 * cz;

  // Calculate vector from param_3 to param_1
  double dx1 = *param_1 - *param_3;
  double dy1 = param_1[1] - param_3[1];
  double dz1 = param_1[2] - param_3[2];

  // Calculate projection t using dot product
  double t = dx1 * cx + dy1 * cy + dz1 * cz;
  *param_7 = t;

  // Handle negative or near-zero determinant cases
  if (det <= _DAT_00102000) {
    if (det < DAT_00102008) {
      if ((t <= 0.0) && (det <= t)) {
        // Calculate cross product for s parameter
        double ux = dz1 * dx4 - dz4 * dx1;
        double uy = dz4 * dy1 - dy4 * dz1;
        double uz = dy4 * dx1 - dx4 * dy1;
        double s = *param_2 * ux + param_2[1] * uy + param_2[2] * uz;
        *param_8 = s;
        if ((s <= 0.0) && (det <= s + *param_7)) goto LAB_001012a0;
      }
    }
  } else {
    // Handle positive determinant cases (standard intersection test)
    if ((0.0 <= t) && (t <= det)) {
      // Calculate cross product for s parameter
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
        
        // Compute final barycentric coordinates/intersection parameters
        *param_6 = (dx5 * ux + dy5 * uy + dz5 * uz) * invDet;
        *param_7 *= invDet;
        *param_8 *= invDet;
        return 1; // Intersection found
      }
    }
  }
  return 0; // No intersection
}
