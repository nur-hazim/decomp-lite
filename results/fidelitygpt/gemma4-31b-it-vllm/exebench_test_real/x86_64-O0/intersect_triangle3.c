int
calculate_barycentric_coordinates(double *p_target, double *p_normal, double *p_v0, double *p_v1, double *p_v2,
                                  double *out_u, double *out_v, double *out_w)
{
  double edge1_x, edge1_y, edge1_z;
  double edge2_x, edge2_y, edge2_z;
  double cross_x, cross_y, cross_z;
  double det;
  double target_edge_x, target_edge_y, target_edge_z;
  double inv_det;
  double target_cross_x, target_cross_y, target_cross_z;

  edge1_x = p_v1[0] - p_v0[0];
  edge1_y = p_v1[1] - p_v0[1];
  edge1_z = p_v1[2] - p_v0[2];

  edge2_x = p_v2[0] - p_v0[0];
  edge2_y = p_v2[1] - p_v0[1];
  edge2_z = p_v2[2] - p_v0[2];

  cross_x = edge2_y * p_normal[1] - edge2_z * p_normal[2];
  cross_y = edge2_z * p_normal[0] - edge2_x * p_normal[2];
  cross_z = edge2_y * p_normal[0] - edge2_x * p_normal[1];

  det = cross_z * edge1_z + edge1_x * cross_x + cross_y * edge1_y;

  target_edge_x = p_target[0] - p_v0[0];
  target_edge_y = p_target[1] - p_v0[1];
  target_edge_z = p_target[2] - p_v0[2];

  inv_det = 1.0 / det;
  target_cross_x = edge1_z * target_edge_y - edge1_y * target_edge_z;
  target_cross_y = edge1_x * target_edge_z - edge1_z * target_edge_x;
  target_cross_z = edge1_y * target_edge_x - edge1_x * target_edge_y;

  if (det > MIN_DET && det < MAX_DET) {
    *out_v = cross_z * target_cross_z + target_edge_x * cross_x + cross_y * target_edge_y;
    if (*out_v >= 0.0 && *out_v <= det) {
      *out_w = target_cross_z * p_normal[2] + p_normal[0] * target_cross_x + target_cross_y * p_normal[1];
      if (*out_w >= 0.0 && (*out_v + *out_w <= det)) {
        *out_u = (target_cross_z * edge2_z + edge2_x * target_cross_x + target_cross_y * edge2_y) * inv_det;
        *out_v = *out_v * inv_det;
        *out_w = *out_w * inv_det;
        return 1;
      }
    }
  }
  return 0;
} //fixed
