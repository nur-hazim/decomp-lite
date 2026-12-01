undefined8
check_point_in_tetrahedron(double *point_p, double *vec_edge1, double *vertex_v3, double *vertex_v4, double *vertex_v5,
            double *bary_coord_u, double *bary_coord_v, double *bary_coord_w)
{
  double v4v3_y, v4v3_x, v4v3_z, v3_x, cross_x, cross_z, det, cross_y, v3_z, v3_y, v5v3_x, v5v3_y, v5v3_z, cross_p_y;

  // Extract coordinates of vertex 3 (param_3)
  v3_y = vertex_v3[1];
  v3_z = vertex_v3[2];
  v3_x = *vertex_v3;

  // Calculate vector from vertex 3 to vertex 5 (param_5)
  v5v3_y = vertex_v5[1] - v3_y;
  v5v3_z = vertex_v5[2] - v3_z;
  v5v3_x = *vertex_v5 - v3_x;

  // Calculate vector from vertex 3 to vertex 4 (param_4)
  v4v3_x = *vertex_v4 - v3_x;
  v4v3_y = vertex_v4[1] - v3_y;
  v4v3_z = vertex_v4[2] - v3_z;

  // Compute cross product of (vertex 5 - vertex 3) and (param_2)
  cross_y = v5v3_z * vec_edge1[1] - v5v3_y * vec_edge1[2];
  cross_z = vec_edge1[2] * v5v3_x - v5v3_z * (*vec_edge1);
  cross_x = (*vec_edge1) * v5v3_y - vec_edge1[1] * v5v3_x;

  // Compute scalar triple product (volume/area related)
  det = v4v3_x * cross_y + v4v3_y * cross_z + v4v3_z * cross_x;

  // Calculate vector from vertex 3 to point 1 (param_1)
  double p1_x = *point_p - v3_x;
  double p1_y = point_p[1] - v3_y;
  double p1_z = point_p[2] - v3_z;

  // Compute cross product of (vertex 4 - vertex 3) and (point 1 - vertex 3)
  cross_p_y = v4v3_z * p1_y - v4v3_y * p1_z;
  v4v3_z = v4v3_x * p1_z - v4v3_z * p1_x;
  v4v3_y = v4v3_y * p1_x - v4v3_x * p1_y;

  // Barycentric coordinate check for point inclusion within a geometric primitive
  if (det <= _DAT_00102000) {
    if (det < DAT_00102010) {
      // Calculate first barycentric coordinate
      double coord_v_raw = cross_y * p1_x + cross_z * p1_y + cross_x * p1_z;
      *bary_coord_v = coord_v_raw;
      if (coord_v_raw <= 0.0 && det <= coord_v_raw) {
        // Calculate second barycentric coordinate
        double coord_w_raw = (*vec_edge1) * cross_p_y + vec_edge1[1] * v4v3_z + vec_edge1[2] * v4v3_y;
        *bary_coord_w = coord_w_raw;
        if (coord_w_raw <= 0.0 && det <= coord_w_raw + *bary_coord_v) goto LAB_001012a3;
      }
    }
  } else {
    // Calculate first barycentric coordinate (positive orientation)
    double coord_v_raw = p1_x * cross_y + p1_y * cross_z + p1_z * cross_x;
    *bary_coord_v = coord_v_raw;
    if (0.0 <= coord_v_raw && coord_v_raw <= det) {
      // Calculate second barycentric coordinate (positive orientation)
      double coord_w_raw = (*vec_edge1) * cross_p_y + vec_edge1[1] * v4v3_z + vec_edge1[2] * v4v3_y;
      *bary_coord_w = coord_w_raw;
      if (0.0 <= coord_w_raw && coord_w_raw + *bary_coord_v <= det) {
LAB_001012a3:
        // Normalize coordinates by the determinant v7
        double scale = DAT_00102008 / det;
        *bary_coord_u = (cross_p_y * v5v3_x + v4v3_z * v5v3_y + v4v3_y * v5v3_z) * scale;
        *bary_coord_v *= scale;
        *bary_coord_w *= scale;
        return 1; // Point is inside
      }
    }
  }
  return 0; // Point is outside
}
