undefined8
calculate_barycentric_coords(double *point_p, double *normal_vec, double *vertex_a, double *vertex_c, double *vertex_b,
            double *out_u, double *out_v, double *out_w)
{
  double ab_x, cross_ab_n_x, ay, ac_y, cross_ab_n_z, cross_ab_n_y, scalar_triple_prod, ac_x, ab_z, ab_y, ax, az, ac_z;
  bool is_outside;

  // Extract coordinates of point param_3 (Vertex A)
  ay = vertex_a[1];
  az = vertex_a[2];
  ax = *vertex_a;

  // Vector from param_3 to param_5 (Edge AB)
  ab_y = vertex_b[1] - ay;
  ab_z = vertex_b[2] - az;
  ab_x = *vertex_b - ax;

  // Vector from param_3 to param_4 (Edge AC)
  ac_x = *vertex_c - ax;
  ac_y = vertex_c[1] - ay;
  ac_z = vertex_c[2] - az;

  // Compute cross product of Edge AB and param_2 (Normal/Direction vector)
  cross_ab_n_x = ab_z * normal_vec[1] - ab_y * normal_vec[2];
  cross_ab_n_y = normal_vec[2] * ab_x - ab_z * *normal_vec;
  cross_ab_n_z = *normal_vec * ab_y - normal_vec[1] * ab_x;
  
  // Compute dot product of Edge AC and the resulting cross product (Scalar Triple Product)
  scalar_triple_prod = ac_x * cross_ab_n_x + ac_y * cross_ab_n_y + ac_z * cross_ab_n_z;

  // Check if dVar8 is within a specific epsilon range (Floating point precision check)
  if (scalar_triple_prod <= _DAT_00102000) {
    if (DAT_00102008 <= scalar_triple_prod) return 0;

    // Vector from param_3 to param_1 (Point P)
    double p1_0 = *point_p - ax;
    double p1_1 = point_p[1] - ay;
    double p1_2 = point_p[2] - az;
    
    // Project point P onto the plane normal
    double proj_v = cross_ab_n_x * p1_0 + cross_ab_n_y * p1_1 + cross_ab_n_z * p1_2;
    *out_v = proj_v;

    if (0.0 < proj_v || proj_v < scalar_triple_prod) return 0;

    // Compute cross product of Edge AC and Vector AP
    double cross_x = ac_z * p1_1 - ac_y * p1_2;
    double cross_y = p1_2 * ac_x - ac_z * p1_0;
    double cross_z = ac_y * p1_0 - ac_x * p1_1;
    
    // Dot product with param_2 to find barycentric coordinate
    double proj_w = *normal_vec * cross_x + normal_vec[1] * cross_y + normal_vec[2] * cross_z;
    *out_w = proj_w;

    if (0.0 < proj_w) return 0;

    cross_ab_n_z = cross_x;
    az = cross_y;
    cross_ab_n_x = cross_z;
    is_outside = scalar_triple_prod < (proj_w + proj_v);
    ay = proj_w + proj_v;
  } else {
    // Mirror logic for opposite winding/normal direction
    double p1_0 = *point_p - ax;
    double p1_1 = point_p[1] - ay;
    double p1_2 = point_p[2] - az;
    double proj_v = cross_ab_n_x * p1_0 + cross_ab_n_y * p1_1 + cross_ab_n_z * p1_2;
    *out_v = proj_v;

    if (proj_v < 0.0 || scalar_triple_prod < proj_v) return 0;

    double cross_x = ac_z * p1_1 - ac_y * p1_2;
    double cross_y = p1_2 * ac_x - ac_z * p1_0;
    double cross_z = ac_y * p1_0 - p1_1 * ac_x;
    double proj_w = *normal_vec * cross_x + normal_vec[1] * cross_y + normal_vec[2] * cross_z;
    *out_w = proj_w;

    if (proj_w < 0.0) return 0;

    cross_ab_n_z = cross_x;
    az = cross_y;
    cross_ab_n_x = cross_z;
    is_outside = (proj_w + proj_v) < scalar_triple_prod;
    ay = proj_w + proj_v;
  }

  // Final boundary check for the point within the triangle/primitive
  if (!is_outside && ay != scalar_triple_prod) return 0;

  // Normalize results by the scalar triple product (Area/Volume scaling)
  double scale = DAT_00102010 / scalar_triple_prod;
  *out_u = (ab_x * cross_ab_n_z + ab_y * az + ab_z * cross_ab_n_x) * scale;
  *out_v *= scale;
  *out_w *= scale;
  return 1;
}
