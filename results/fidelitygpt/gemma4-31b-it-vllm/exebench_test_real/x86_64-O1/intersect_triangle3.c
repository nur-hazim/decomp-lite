int check_and_calculate_projection(double *point_a, double *vector_v, double *point_b, double *point_c, double *point_d,
                                  double *out_proj_x, double *out_proj_y, double *out_proj_z)
{
  double bx, by, bz;
  double cx, cy, cz;
  double dx, dy, dz;
  double v_x, v_y, v_z;
  double edge_bc_x, edge_bc_y, edge_bc_z;
  double cross_bc_v_x, cross_bc_v_y, cross_bc_v_z;
  double dot_product;
  double edge_ba_x, edge_ba_y, edge_ba_z;
  double cross_ba_bc_x, cross_ba_bc_y, cross_ba_bc_z;
  double projection_val;

  bx = *point_b;
  by = point_b[1];
  bz = point_b[2];

  cx = *point_c;
  cy = point_c[1];
  cz = point_c[2];

  dx = *point_d;
  dy = point_d[1];
  dz = point_d[2];

  edge_bc_x = cx - bx;
  edge_bc_y = cy - by;
  edge_bc_z = cz - bz;

  v_x = *vector_v;
  v_y = vector_v[1];
  v_z = vector_v[2];

  cross_bc_v_x = edge_bc_y * v_z - edge_bc_z * v_y;
  cross_bc_v_y = edge_bc_z * v_x - edge_bc_x * v_z;
  cross_bc_v_z = edge_bc_x * v_y - edge_bc_y * v_x;

  dot_product = edge_bc_x * cross_bc_v_x + edge_bc_y * cross_bc_v_y + edge_bc_z * cross_bc_v_z;

  edge_ba_x = *point_a - bx;
  edge_ba_y = point_a[1] - by;
  edge_ba_z = point_a[2] - bz;

  cross_ba_bc_x = edge_ba_y * edge_bc_z - edge_ba_z * edge_bc_y;
  cross_ba_bc_y = edge_ba_z * edge_bc_x - edge_ba_x * edge_bc_z;
  cross_ba_bc_z = edge_ba_x * edge_bc_y - edge_ba_y * edge_bc_x;

  if (dot_product <= -1e-6) { //fixed
    if (-1e-6 <= dot_product) { //fixed
      return 0;
    }
    projection_val = cross_bc_v_x * edge_ba_x + cross_bc_v_y * edge_ba_y + cross_bc_v_z * edge_ba_z;
    *out_proj_y = projection_val;
    if (0.0 < projection_val) {
      return 0;
    }
    if (projection_val < dot_product) {
      return 0;
    }
    projection_val = cross_ba_bc_x * v_x + cross_ba_bc_y * v_y + cross_ba_bc_z * v_z;
    *out_proj_z = projection_val;
    if (0.0 < projection_val) {
      return 0;
    }
    if (projection_val + *out_proj_y < dot_product) {
      return 0;
    }
  }
  else {
    projection_val = edge_ba_x * cross_bc_v_x + edge_ba_y * cross_bc_v_y + edge_ba_z * cross_bc_v_z;
    *out_proj_y = projection_val;
    if (projection_val < 0.0) {
      return 0;
    }
    if (dot_product < projection_val) {
      return 0;
    }
    projection_val = cross_ba_bc_x * v_x + cross_ba_bc_y * v_y + cross_ba_bc_z * v_z;
    *out_proj_z = projection_val;
    if (projection_val < 0.0) {
      return 0;
    }
    if (dot_product < projection_val + *out_proj_y) {
      return 0;
    }
  }

  double scale = 1.0 / dot_product; //fixed
  *out_proj_x = (edge_bc_x * cross_ba_bc_x + edge_bc_y * cross_ba_bc_y + edge_bc_z * cross_ba_bc_z) * scale; //fixed
  *out_proj_y = scale * (*out_proj_y);
  *out_proj_z = scale * (*out_proj_z);

  return 1;
}
