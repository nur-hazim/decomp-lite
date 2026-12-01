undefined8
check_point_in_triangle(double *point_p, double *normal_vec, double *origin_v0, double *vertex_v1, double *vertex_v2,
            double *out_distance, double *out_u, double *out_v)
{
  double edge1_x, edge2_y, edge1_z, edge1_y, edge2_x, edge2_z, v0_y, v0_x, cross_y, det;

  // Extract origin point (param_3)
  v0_x = *origin_v0;
  v0_y = origin_v0[1];
  double v0_z = origin_v0[2];

  // Vector from origin to point param_5
  edge1_x = *vertex_v2 - v0_x;
  edge1_y = vertex_v2[1] - v0_y;
  edge1_z = vertex_v2[2] - v0_z;

  // Vector from origin to point param_4
  edge2_x = *vertex_v1 - v0_x;
  edge2_y = vertex_v1[1] - v0_y;
  edge2_z = vertex_v1[2] - v0_z;

  // Compute cross product of param_2 and vector (param_5 - param_3)
  double cross_x = edge1_z * normal_vec[1] - edge1_y * normal_vec[2];
  cross_y = normal_vec[2] * edge1_x - edge1_z * (*normal_vec);
  double cross_z = (*normal_vec) * edge1_y - normal_vec[1] * edge1_x;

  // Compute scalar triple product (volume of parallelepiped)
  det = edge2_x * cross_x + edge2_y * cross_y + edge2_z * cross_z;

  // Check if the triple product is within a specific range (epsilon/threshold check)
  if ((det <= _DAT_00102000) || (DAT_00102008 <= det)) {
    double one_val = DAT_00102010;
    // Vector from origin to point param_1
    double p_rel_x = *point_p - v0_x;
    double p_rel_y = point_p[1] - v0_y;
    double p_rel_z = point_p[2] - v0_z;
    
    // Calculate barycentric coordinate u
    double inv_det = one_val / det;
    double u_coord = (cross_z * p_rel_z + cross_x * p_rel_x + cross_y * p_rel_y) * inv_det;
    *out_u = u_coord;

    // Check if u is within [0, 1]
    if ((0.0 <= u_coord) && (u_coord <= one_val)) {
      // Compute cross product of (param_4 - param_3) and (param_1 - param_3)
      double crossX = edge2_z * p_rel_y - edge2_y * p_rel_z;
      double crossY = p_rel_z * edge2_x - edge2_z * p_rel_x;
      double crossZ = edge2_y * p_rel_x - edge2_x * p_rel_y;
      
      // Calculate barycentric coordinate v
      double v_coord = ((*normal_vec) * crossX + normal_vec[1] * crossY + normal_vec[2] * crossZ) * inv_det;
      *out_v = v_coord;

      // Check if v is within [0, 1] and u + v <= 1 (Point-in-Triangle test)
      if ((0.0 <= v_coord) && (v_coord + u_coord <= one_val)) {
        // Calculate final coordinate/intersection point
        *out_distance = (edge1_x * crossX + edge1_y * crossY + edge1_z * crossZ) * inv_det;
        return 1; // Intersection found
      }
    }
  }
  return 0; // No intersection
}
