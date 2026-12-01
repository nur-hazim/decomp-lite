undefined8
check_point_in_tetrahedron(double *point_p, double *vertex_2, double *vertex_3, double *vertex_4, double *vertex_5,
            double *bary_coord_1, double *bary_coord_2, double *bary_coord_3)
{
  double v43_y, v43_x, v43_z, v3_x, norm_z, norm_y, det_vol, norm_x, v3_z, v3_y, v53_x, v53_y, v53_z, cross_p43_p13_x;

  // Extract coordinates of vertex 3 (param_3)
  v3_y = vertex_3[1];
  v3_z = vertex_3[2];
  v3_x = *vertex_3;

  // Calculate vectors from vertex 3 to vertex 5 (param_5)
  v53_y = vertex_5[1] - v3_y;
  v53_z = vertex_5[2] - v3_z;
  v53_x = *vertex_5 - v3_x;

  // Calculate vectors from vertex 3 to vertex 4 (param_4)
  v43_x = *vertex_4 - v3_x;
  v43_y = vertex_4[1] - v3_y;
  v43_z = vertex_4[2] - v3_z;

  // Compute cross product of (V5-V3) and (V4-V3) to find triangle normal/area
  norm_x = v53_z * vertex_2[1] - v53_y * vertex_2[2];
  norm_y = vertex_2[2] * v53_x - v53_z * (*vertex_2);
  norm_z = (*vertex_2) * v53_y - vertex_2[1] * v53_x;
  
  // Calculate scalar triple product (volume/determinant)
  det_vol = v43_x * norm_x + v43_y * norm_y + v43_z * norm_z;

  // Calculate vector from vertex 3 to point P1 (param_1)
  double p1_x = *point_p - v3_x;
  double p1_y = point_p[1] - v3_y;
  double p1_z = point_p[2] - v3_z;

  // Compute cross product of (P1-V3) and (V4-V3)
  cross_p43_p13_x = v43_z * p1_y - v43_y * p1_z;
  v43_z = v43_x * p1_z - v43_z * p1_x;
  v43_y = v43_y * p1_x - v43_x * p1_y;

  // Barycentric coordinate check for point inclusion in tetrahedron/triangle
  if (det_vol <= _DAT_00102000) {
    if (det_vol < DAT_00102010) {
      // Calculate first barycentric coordinate
      double dist_p1 = norm_x * p1_x + norm_y * p1_y + norm_z * p1_z;
      *bary_coord_2 = dist_p1;
      if (dist_p1 <= 0.0 && det_vol <= dist_p1) {
        // Calculate second barycentric coordinate
        double dist_p2 = (*vertex_2) * cross_p43_p13_x + vertex_2[1] * v43_z + vertex_2[2] * v43_y;
        *bary_coord_3 = dist_p2;
        if (dist_p2 <= 0.0 && det_vol <= dist_p2 + *bary_coord_2) goto LAB_001012a3;
      }
    }
  } else {
    // Calculate first barycentric coordinate (positive orientation)
    double dist_p1 = p1_x * norm_x + p1_y * norm_y + p1_z * norm_z;
    *bary_coord_2 = dist_p1;
    if (0.0 <= dist_p1 && dist_p1 <= det_vol) {
      // Calculate second barycentric coordinate
      double dist_p2 = (*vertex_2) * cross_p43_p13_x + vertex_2[1] * v43_z + vertex_2[2] * v43_y;
      *bary_coord_3 = dist_p2;
      if (0.0 <= dist_p2 && dist_p2 + *bary_coord_2 <= det_vol) {
LAB_001012a3:
        // Normalize barycentric coordinates
        double scale = DAT_00102008 / det_vol;
        *bary_coord_1 = (cross_p43_p13_x * v53_x + v43_z * v53_y + v43_y * v53_z) * scale;
        *bary_coord_2 = *bary_coord_2 * scale;
        *bary_coord_3 = *bary_coord_3 * scale;
        return 1; // Point is inside
      }
    }
  }
  return 0; // Point is outside
}
