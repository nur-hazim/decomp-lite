undefined8
solve_tridiagonal_spline(double start_boundary_val, double end_boundary_val, double *x_coords, double *y_coords, int num_points, int start_boundary_type,
            int end_boundary_type, undefined8 *coefficients)
{
  double rhs_vector[2001]; // Intermediate storage for coefficients
  double end_coeff_a;
  double end_coeff_b;
  int i;

  // Boundary check: ensure number of points does not exceed array capacity
  if (param_5 >= 0x7d1) {
    return 1;
  }

  // Initialize starting boundary conditions based on param_6
  if (param_6 == 2) {
    *param_8 = 0;
    local_3e98[0] = param_1;
  } else if (param_6 == 1) {
    *param_8 = DAT_00102000;
    // Calculate initial slope/value based on first two data points
    local_3e98[0] = ((param_4[1] - *param_4) / (param_3[1] - *param_3) - param_1) *
                    (DAT_00102008 / (param_3[1] - *param_3));
  } else {
    return 2;
  }

  // Forward elimination phase (Tridiagonal Matrix Algorithm / Thomas Algorithm)
  for (i = 2; i <= param_5 - 1; i++) {
    double dVar2 = (param_3[i - 1] - param_3[i - 2]) / (param_3[i] - param_3[i - 2]);
    double dVar3 = DAT_00102010 + (double)param_8[i - 2] * dVar2;
    
    // Update decomposition coefficients
    param_8[i - 1] = (dVar2 - DAT_00102018) / dVar3;
    
    // Calculate modified right-hand side values
    local_3e98[i - 1] = ((DAT_00102020 * ((param_4[i] - param_4[i - 1]) / (param_3[i] - param_3[i - 1]) -
                         (param_4[i - 1] - param_4[i - 2]) / (param_3[i - 1] - param_3[i - 2]))) /
                         (param_3[i] - param_3[i - 2]) - local_3e98[i - 2] * dVar2) / dVar3;
  }

  // Initialize ending boundary conditions based on param_7
  if (param_7 == 2) {
    local_3eb8 = 0.0;
    local_3eb0 = param_2;
  } else if (param_7 == 1) {
    local_3eb8 = DAT_00102028;
    // Calculate final slope/value based on last two data points
    local_3eb0 = (param_2 - (param_4[param_5 - 1] - param_4[param_5 - 2]) / (param_3[param_5 - 1] - param_3[param_5 - 2])) *
                 (DAT_00102008 / (param_3[param_5 - 1] - param_3[param_5 - 2]));
  } else {
    return 3;
  }

  // Solve for the final element in the system
  param_8[param_5 - 1] = (local_3eb0 - local_3e98[param_5 - 2] * local_3eb8) /
                         (DAT_00102018 + (double)param_8[param_5 - 2] * local_3eb8);

  // Backward substitution phase to find the final solution vector
  for (i = param_5 - 1; i > 0; i--) {
    param_8[i - 1] = local_3e98[param_5 - 2] + (double)param_8[i - 1] * (double)param_8[i];
  }

  return 0; // Success
}
