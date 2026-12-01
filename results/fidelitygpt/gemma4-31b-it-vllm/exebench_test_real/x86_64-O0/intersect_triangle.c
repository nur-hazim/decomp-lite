int check_barycentric_coordinates(double *p_target, double *p_origin, double *p_v1, double *p_v2, double *p_v3, 
                                 double *out_u, double *out_v, double *out_w) 
{
  double edge1_x, edge1_y, edge1_z;
  double edge2_x, edge2_y, edge2_z;
  double target_edge_x, target_edge_y, target_edge_z;
  double cross_x, cross_y, cross_z;
  double det;
  double inv_det;
  double u, v, w;

  edge1_x = p_v2[0] - p_v1[0];
  edge1_y = p_v2[1] - p_v1[1];
  edge1_z = p_v2[2] - p_v1[2];

  edge2_x = p_v3[0] - p_v1[0];
  edge2_y = p_v3[1] - p_v1[1];
  edge2_z = p_v3[2] - p_v1[2];

  cross_x = edge2_z * p_v1[1] - edge2_y * p_v1[2]; // Note: Based on original logic, likely cross product of edges
  cross_y = edge2_x * p_v1[2] - edge2_z * p_v1[0];
  cross_z = edge2_y * p_v1[0] - edge2_x * p_v1[1];

  det = cross_z * edge1_z + edge1_x * cross_x + cross_y * edge1_y;

  if (det > -1e-6 && det < 1e-6) { // Fixed I2: replaced _DAT_00102000/00102008 with epsilon constants
    return 0;
  }

  inv_det = 1.0 / det; // Fixed I2: replaced DAT_00102010 with 1.0
  target_edge_x = p_target[0] - p_v1[0];
  target_edge_y = p_target[1] - p_v1[1];
  target_edge_z = p_target[2] - p_v1[2];

  *out_u = (cross_z * target_edge_z + target_edge_x * cross_x + cross_y * target_edge_y) * inv_det;

  if (*out_u >= 0.0 && *out_u <= 1.0) { // Fixed I2
    double area_x = edge1_z * target_edge_y - edge1_y * target_edge_z;
    double area_y = edge1_x * target_edge_z - edge1_z * target_edge_x;
    double area_z = edge1_y * target_edge_x - edge1_x * target_edge_y;

    *out_v = (area_z * p_v1[2] + p_v1[0] * area_x + area_y * p_v1[1]) * inv_det;

    if (*out_v >= 0.0 && (*out_v + *out_u <= 1.0)) { // Fixed I2
      *out_w = (area_z * edge2_z + edge2_x * area_x + area_y * edge2_y) * inv_det;
      return 1; // Fixed I4, I3
    }
  }

  return 0; // Fixed I4, I3
}
