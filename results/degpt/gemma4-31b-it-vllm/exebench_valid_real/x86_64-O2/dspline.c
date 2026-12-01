undefined8
solve_spline_coefficients(double initial_slope, double final_slope, double *x_coords, double *y_coords, int num_points, int start_boundary_type,
            int end_boundary_type, double *coefficients)
{
  double current_x, diag_const, scale_const, temp_val, h_ratio, pivot, denom;
  double rhs_vector[2002];
  long stack_canary;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary initialization
  undefined8 status = 1;

  // Check if number of points is within buffer limits
  if (num_points < 0x7d1) {
    // Handle boundary condition for the start of the spline/interpolation
    if (start_boundary_type == 2) {
      *coefficients = 0.0; // Natural boundary condition
    } else {
      status = 2;
      if (start_boundary_type != 1) goto LAB_0010136e;
      *coefficients = DAT_00102008; // Clamped/Specified boundary condition
      // Calculate initial derivative/coefficient
      initial_slope = (DAT_00102010 / (x_coords[1] - *x_coords)) *
                ((y_coords[1] - *y_coords) / (x_coords[1] - *x_coords) - initial_slope);
    }

    // Load constants for the tridiagonal matrix algorithm
    scale_const = DAT_00102028;
    diag_const = DAT_00102020;
    temp_val = DAT_00102018;
    rhs_vector[1] = initial_slope;

    // Forward elimination phase of the Thomas algorithm (Tridiagonal Matrix Solver)
    if (num_points > 2) {
      pivot = *coefficients;
      for (int i = 0; i < num_points - 2; i++) {
        h_ratio = (x_coords[i + 1] - x_coords[i]) / (x_coords[i + 2] - x_coords[i]);
        denom = pivot * h_ratio + temp_val;
        pivot = (h_ratio - diag_const) / denom;
        coefficients[i + 1] = pivot; // Store modified diagonal
        current_x = x_coords[i + 1];
        // Calculate the right-hand side vector elements
        initial_slope = ((((y_coords[i + 2] - y_coords[i + 1]) / (x_coords[i + 2] - current_x) -
                    (y_coords[i + 1] - y_coords[i]) / (current_x - x_coords[i])) * scale_const) /
                   (x_coords[i + 2] - x_coords[i]) - h_ratio * initial_slope) / denom;
        rhs_vector[i + 2] = initial_slope;
      }
    }

    // Handle boundary condition for the end of the spline/interpolation
    if (end_boundary_type == 2) {
      temp_val = 0.0; // Natural boundary condition
    } else {
      status = 3;
      if (end_boundary_type != 1) goto LAB_0010136e;
      // Calculate final derivative/coefficient
      final_slope = (final_slope - (y_coords[num_points - 1] - y_coords[num_points - 2]) /
                (x_coords[num_points - 1] - x_coords[num_points - 2])) *
                (DAT_00102010 / (x_coords[num_points - 1] - x_coords[num_points - 2]));
      temp_val = DAT_00102000;
    }

    // Final element calculation for the forward pass
    temp_val = (final_slope - rhs_vector[num_points - 1] * temp_val) /
            (temp_val * coefficients[num_points - 2] + DAT_00102020);
    coefficients[num_points - 1] = temp_val;

    // Backward substitution phase to find the final coefficients
    for (int i = num_points - 1; i > 0; i--) {
      temp_val = temp_val * coefficients[i - 1] + rhs_vector[i];
      coefficients[i - 1] = temp_val;
    }
    status = 0; // Success
  }

LAB_0010136e:
  // Stack canary check to prevent buffer overflow
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return status;
}
