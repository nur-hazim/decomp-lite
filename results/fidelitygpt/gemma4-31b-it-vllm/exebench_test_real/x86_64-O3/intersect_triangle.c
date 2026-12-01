int check_point_inside_triangle(double *point, double *v0, double *v1, double *v2, double *u, double *v, double *w, double *result_dist)
{
  double edge1[3];
  double edge2[3];
  double vp[3];
  double cross_prod[3];
  double det;
  double inv_det;
  double dist_u, dist_v, dist_w;
  double limit = 1.0; // DAT_00102010

  // Calculate vectors for edges and point position
  for (int i = 0; i < 3; i++) {
    edge1[i] = v1[i] - v0[i]; // fixed I1
    edge2[i] = v2[i] - v0[i]; // fixed I1
    vp[i] = point[i] - v0[i]; // fixed I1
  }

  // Compute cross product of edge1 and edge2 (Normal vector)
  cross_prod[0] = edge1[1] * edge2[2] - edge1[2] * edge2[1]; // fixed I1
  cross_prod[1] = edge1[2] * edge2[0] - edge1[0] * edge2[2]; // fixed I1
  cross_prod[2] = edge1[0] * edge2[1] - edge1[1] * edge2[0]; // fixed I1

  // Calculate determinant (volume/area)
  det = vp[0] * cross_prod[0] + vp[1] * cross_prod[1] + vp[2] * cross_prod[2];

  // Check if point is within a specific distance range from the plane
  if ((det <= -1e-6) || (1e-6 <= det)) { // Assuming _DAT_00102000 and DAT_00102008 are epsilon values
    inv_det = limit / det; // fixed I4

    // Calculate barycentric coordinate u
    double u_num[3];
    for (int i = 0; i < 3; i++) u_num[i] = point[i] - v0[i]; // fixed I1
    dist_u = (cross_prod[0] * u_num[0] + cross_prod[1] * u_num[1] + cross_prod[2] * u_num[2]) * inv_det;
    *u = dist_u;

    if ((0.0 <= dist_u) && (dist_u <= limit)) {
      // Calculate barycentric coordinate v
      double v_num[3];
      v_num[0] = edge1[1] * u_num[2] - edge1[2] * u_num[1]; // fixed I1
      v_num[1] = edge1[2] * u_num[0] - edge1[0] * u_num[2]; // fixed I1
      v_num[2] = edge1[0] * u_num[1] - edge1[1] * u_num[0]; // fixed I1
      
      dist_v = (cross_prod[0] * v_num[0] + cross_prod[1] * v_num[1] + cross_prod[2] * v_num[2]) * inv_det; // fixed I1
      *v = dist_v;

      if ((0.0 <= dist_v) && (dist_v + dist_u <= limit)) {
        // Calculate barycentric coordinate w
        double w_num[3];
        w_num[0] = edge2[1] * u_num[2] - edge2[2] * u_num[1]; // fixed I1
        w_num[1] = edge2[2] * u_num[0] - edge2[0] * u_num[2]; // fixed I1
        w_num[2] = edge2[0] * u_num[1] - edge2[1] * u_num[0]; // fixed I1
        
        dist_w = (cross_prod[0] * w_num[0] + cross_prod[1] * w_num[1] + cross_prod[2] * w_num[2]) * inv_det; // fixed I4
        *w = dist_w;
        return 1;
      }
    }
  }
  return 0;
}
