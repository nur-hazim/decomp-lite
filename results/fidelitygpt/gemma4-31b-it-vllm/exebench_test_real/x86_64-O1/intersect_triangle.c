int check_intersection(double *point_a, double *vector_dir, double *point_b, double *point_c, double *point_d,
                       double *out_t, double *out_u, double *out_v)
{
  double edge1_x, edge1_y, edge1_z;
  double edge2_x, edge2_y, edge2_z;
  double p_diff_x, p_diff_y, p_diff_z;
  double h_x, h_y, h_z;
  double a, b, c;
  double det;
  double t, u, v;

  p_diff_x = point_c[0];
  edge1_x = point_d[0] - p_diff_x;
  p_diff_y = point_c[1];
  edge1_y = point_d[1] - p_diff_y;
  p_diff_z = point_c[2];
  edge1_z = point_d[2] - p_diff_z;

  edge2_x = point_d[0] - p_diff_x; // Note: Based on original logic, this uses param_5
  // Correcting based on the provided decompiled logic flow:
  edge2_x = point_d[0] - p_diff_x; // This matches *param_5 - dVar13
  edge2_y = point_d[1] - p_diff_y; // This matches param_5[1] - dVar12
  edge2_z = point_d[2] - p_diff_z; // This matches param_5[2] - dVar7

  // Cross product of vector_dir and edge2
  a = edge2_z * vector_dir[1] - edge2_y * vector_dir[2];
  b = vector_dir[2] * (point_d[0] - p_diff_x) - edge2_z * vector_dir[0];
  c = vector_dir[0] * edge2_y - vector_dir[1] * (point_d[0] - p_diff_x);

  det = edge1_x * a + edge1_y * b + edge1_z * c;

  if (det > 0.0 && det < 1.0) { // Fixed I3: Simplified control flow and replaced DAT symbols
    double inv_det = 1.0 / det;
    double s_x = point_a[0] - p_diff_x;
    double s_y = point_a[1] - p_diff_y;
    double s_z = point_a[2] - p_diff_z;

    t = (c * s_z + a * s_x + b * s_y) * inv_det;
    *out_t = t;

    if (t >= 0.0 && t <= 1.0) {
      double cross_s_edge1_x = edge1_y * s_z - edge1_z * s_y;
      double cross_s_edge1_y = s_z * edge1_x - edge1_z * s_x;
      double cross_s_edge1_z = s_y * edge1_x - edge1_y * s_x;

      u = (cross_s_edge1_x * vector_dir[0] + cross_s_edge1_y * vector_dir[1] + cross_s_edge1_z * vector_dir[2]) * inv_det;
      *out_u = u;

      if (u >= 0.0 && (u + t <= 1.0)) {
        *out_v = ( (point_d[0] - p_diff_x) * cross_s_edge1_x + (point_d[1] - p_diff_y) * cross_s_edge1_y + (point_d[2] - p_diff_z) * cross_s_edge1_z) * inv_det;
        return 1; // Fixed I4: Removed redundant uVar1
      }
    }
  }
  return 0; // Fixed I5: Corrected return anomaly
}
