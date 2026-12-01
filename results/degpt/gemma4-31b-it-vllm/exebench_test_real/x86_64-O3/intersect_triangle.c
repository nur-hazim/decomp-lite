undefined8
intersect_ray_triangle(double *ray_origin, double *ray_direction, double *tri_v0, double *tri_v1, double *tri_v2,
            double *out_distance, double *out_u, double *out_v)
{
  double edge1_x, edge2_y, edge1_z, edge1_y, edge2_x, edge2_z, v0_y, v0_x, pvec_y, pvec_z, pvec_x, det, v0_z;

  // Extract origin point (param_3) coordinates
  v0_x = *tri_v0;
  v0_y = tri_v0[1];
  v0_z = tri_v0[2];

  // Calculate vector from origin to point param_5
  edge1_x = *tri_v2 - v0_x;
  edge1_y = tri_v2[1] - v0_y;
  edge1_z = tri_v2[2] - v0_z;

  // Calculate vector from origin to point param_4
  edge2_x = *tri_v1 - v0_x;
  edge2_y = tri_v1[1] - v0_y;
  edge2_z = tri_v1[2] - v0_z;

  // Compute cross product of param_2 and the vector to param_5
  pvec_x = edge1_z * ray_direction[1] - edge1_y * ray_direction[2];
  pvec_y = ray_direction[2] * edge1_x - edge1_z * *ray_direction;
  pvec_z = *ray_direction * edge1_y - ray_direction[1] * edge1_x;

  // Compute scalar triple product (determinant) to check for coplanarity/intersection
  det = edge2_x * pvec_x + edge2_y * pvec_y + edge2_z * pvec_z;

  // Check if determinant is within a valid range (avoid division by zero/parallelism)
  if ((det <= _DAT_00102000) || (DAT_00102008 <= det)) {
    // Calculate vector from origin to point param_1
    double tvec_x = *ray_origin - v0_x;
    double tvec_y = ray_origin[1] - v0_y;
    double tvec_z = ray_origin[2] - v0_z;
    double inv_det = DAT_00102010 / det;

    // Calculate barycentric coordinate t
    double u_coord = (pvec_z * tvec_z + pvec_x * tvec_x + pvec_y * tvec_y) * inv_det;
    *out_u = u_coord;

    // Validate t is within the [0, 1] range (assuming DAT_00102010 is 1.0)
    if ((0.0 <= u_coord) && (u_coord <= DAT_00102010)) {
      // Compute cross product for the second barycentric coordinate
      double crossX = edge2_z * tvec_y - edge2_y * tvec_z;
      double crossY = tvec_z * edge2_x - edge2_z * tvec_x;
      double crossZ = edge2_y * tvec_x - edge2_x * tvec_y;

      // Calculate barycentric coordinate u
      double v_coord = (*ray_direction * crossX + ray_direction[1] * crossY + ray_direction[2] * crossZ) * inv_det;
      *out_v = v_coord;

      // Validate u and the sum of t+u to ensure point is inside the triangle
      if ((0.0 <= v_coord) && (v_coord + u_coord <= DAT_00102010)) {
        // Calculate the final coordinate/distance and store in param_6
        *out_distance = (edge1_x * crossX + edge1_y * crossY + edge1_z * crossZ) * inv_det;
        return 1; // Intersection found
      }
    }
  }
  return 0; // No intersection
}
