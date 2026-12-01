int check_point_in_triangle(double *p_target, double *p_normal, double *p_v0, double *p_v1, double *p_v2,
                            double *out_u, double *out_v, double *out_w)
{
  long stack_canary;
  double edge1_x, edge1_y, edge1_z;
  double edge2_x, edge2_y, edge2_z;
  double cross_x, cross_y, cross_z;
  double det;
  double target_edge_x, target_edge_y, target_edge_z;
  double cross_prod_x, cross_prod_y, cross_prod_z;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed I1

  edge1_x = p_v1[0] - p_v0[0];
  edge1_y = p_v1[1] - p_v0[1]; //fixed I1
  edge1_z = p_v1[2] - p_v0[2]; //fixed I1

  edge2_x = p_v2[0] - p_v0[0];
  edge2_y = p_v2[1] - p_v0[1]; //fixed I1
  edge2_z = p_v2[2] - p_v0[2]; //fixed I1

  cross_x = edge2_y * p_normal[1] - edge2_z * p_normal[2]; //fixed I1
  cross_y = edge2_x * p_normal[2] - edge2_z * p_normal[0];
  cross_z = edge2_y * p_normal[0] - edge2_x * p_normal[1]; //fixed I1

  det = cross_z * edge1_z + edge1_x * cross_x + cross_y * edge1_y;

  if (det <= -1e-6) { //fixed I2
    if (1e-6 <= det) { //fixed I2
      goto END_FALSE;
    }
    target_edge_x = p_target[0] - p_v0[0];
    target_edge_y = p_target[1] - p_v0[1]; //fixed I1
    target_edge_z = p_target[2] - p_v0[2]; //fixed I1
    *out_u = cross_z * target_edge_z + target_edge_x * cross_x + cross_y * target_edge_y;

    if (*out_u <= 0.0) {
      if (det <= *out_u) {
        cross_prod_x = edge1_z * target_edge_y - edge1_y * target_edge_z;
        cross_prod_y = edge1_x * target_edge_z - edge1_z * target_edge_x;
        cross_prod_z = edge1_y * target_edge_x - edge1_x * target_edge_y;
        *out_v = cross_prod_z * p_normal[2] + p_normal[0] * cross_prod_x + cross_prod_y * p_normal[1]; //fixed I1
        if (*out_v <= 0.0) {
          if (det <= *out_u + *out_v) goto SUCCESS;
        }
        goto END_FALSE;
      }
    }
    goto END_FALSE;
  } else {
    target_edge_x = p_target[0] - p_v0[0];
    target_edge_y = p_target[1] - p_v0[1]; //fixed I1
    target_edge_z = p_target[2] - p_v0[2]; //fixed I1
    *out_u = cross_z * target_edge_z + target_edge_x * cross_x + cross_y * target_edge_y;

    if ((*out_u < 0.0) || (det < *out_u)) {
      goto END_FALSE;
    }
    cross_prod_x = edge1_z * target_edge_y - edge1_y * target_edge_z;
    cross_prod_y = edge1_x * target_edge_z - edge1_z * target_edge_x;
    cross_prod_z = edge1_y * target_edge_x - edge1_x * target_edge_y;
    *out_v = cross_prod_z * p_normal[2] + p_normal[0] * cross_prod_x + cross_prod_y * p_normal[1]; //fixed I1

    if (0.0 <= *out_v) {
      if (*out_v + *out_u <= det) {
SUCCESS:
        double inv_det = 1.0 / det; //fixed I2
        *out_w = (cross_prod_z * edge2_z + edge2_x * cross_prod_x + cross_prod_y * edge2_y) * inv_det;
        *out_u = *out_u * inv_det;
        *out_v = *out_v * inv_det;
        if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail(); //fixed I6
        return 1;
      }
    }
    goto END_FALSE;
  }

END_FALSE:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail(); //fixed I6
  return 0;
}
