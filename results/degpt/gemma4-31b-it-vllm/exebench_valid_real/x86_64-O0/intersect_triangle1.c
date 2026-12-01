undefined8
calculate_barycentric_coords(double *point, double *normal, double *v0, double *v1, double *v2,
            double *u, double *v, double *w)
{
  // Calculate vector from param_3 to param_4
  double v10_x = v1[0] - v0[0];
  double v10_y = v1[1] - v0[1];
  double v10_z = v1[2] - v0[2];
  
  // Calculate vector from param_3 to param_5
  double v20_x = v2[0] - v0[0];
  double v20_y = v2[1] - v0[1];
  double v20_z = v2[2] - v0[2];

  // Compute cross product of (param_5 - param_3) and param_2 (normal vector)
  double cross_x = v20_z * normal[1] - v20_y * normal[2];
  double cross_y = v20_x * normal[2] - v20_z * normal[0];
  double cross_z = v20_y * normal[0] - v20_x * normal[1];
  
  // Compute scalar triple product to find signed volume/distance (dVar12)
  double det = cross_z * v10_z + v10_x * cross_x + cross_y * v10_y;

  // Check if dVar12 is within a specific epsilon range defined by global constants
  if (det <= EPSILON_MIN) {
    if (EPSILON_MAX <= det) return 0;
  }

  // Calculate vector from param_3 to param_1
  double p0_x = point[0] - v0[0];
  double p0_y = point[1] - v0[1];
  double p0_z = point[2] - v0[2];
  
  // Project param_1 onto the normal calculated earlier
  *v = cross_z * p0_z + p0_x * cross_x + cross_y * p0_y;

  // Validate if param_1 is on the correct side of the plane/boundary
  if (det <= EPSILON_MIN) {
    if (*v > 0.0 || det < *v) return 0;
  } else {
    if (*v < 0.0 || det < *v) return 0;
  }

  // Compute cross product of (param_4 - param_3) and (param_1 - param_3)
  double cp2_x = v10_z * p0_y - v10_y * p0_z;
  double cp2_y = v10_x * p0_z - v10_z * p0_x;
  double cp2_z = v10_y * p0_x - v10_x * p0_y;
  
  // Compute dot product of the resulting cross product and param_2
  *w = cp2_z * normal[2] + normal[0] * cp2_x + cp2_y * normal[1];

  // Validate if the point is within the bounds of the triangle/primitive
  if (det <= EPSILON_MIN) {
    if (*w > 0.0 || det > *v + *w) return 0;
  } else {
    if (*w < 0.0 || *w + *v > det) return 0;
  }

  // Normalize the barycentric coordinates using a global scale factor
  double inv_det = SCALE_FACTOR / det;
  *u = (cp2_z * v20_z + v20_x * cp2_x + cp2_y * v20_y) * inv_det;
  *v *= inv_det;
  *w *= inv_det;

  return 1; // Point is inside the primitive
}
