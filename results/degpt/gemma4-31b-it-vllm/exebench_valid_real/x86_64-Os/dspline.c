undefined8
compute_cubic_spline(double start_slope, double end_slope, double *x_coords, double *y_coords, int num_points, int start_boundary_type,
            int end_boundary_type, undefined8 *coefficients)
{
  double temp_coeffs[2002]; // Temporary storage for intermediate coefficients
  long i;
  undefined8 status;

  // Check if the number of points (param_5) is within the buffer limit (2001)
  if (num_points < 0x7d1) {
    // Handle initial boundary conditions based on param_6
    if (start_boundary_type == 2) {
      *coefficients = 0; // Zero boundary condition
      status = 1;
    } else if (start_boundary_type == 1) {
      *coefficients = DAT_00102008; // Specific constant boundary condition
      // Calculate initial slope/value based on first two data points
      start_slope = (DAT_00102010 / (x_coords[1] - x_coords[0])) *
                ((y_coords[1] - y_coords[0]) / (x_coords[1] - x_coords[0]) - start_slope);
      status = 2;
    } else {
      return 2; // Invalid boundary condition type
    }

    temp_coeffs[2] = start_slope;
    // Forward pass: Compute coefficients for a tridiagonal matrix system (likely Cubic Spline)
    for (i = 2; (int)i < num_points; i++) {
      double ratio = (x_coords[i - 1] - x_coords[i - 2]) / (x_coords[i] - x_coords[i - 2]);
      double divisor = (double)coefficients[i - 2] * ratio + DAT_00102018;
      
      // Store intermediate multiplier
      coefficients[i - 1] = (ratio - DAT_00102020) / divisor;
      
      // Calculate and store the right-hand side constant for the current segment
      temp_coeffs[i + 1] = ((((y_coords[i] - y_coords[i - 1]) / (x_coords[i] - x_coords[i - 1]) -
                                  (y_coords[i - 1] - y_coords[i - 2]) / (x_coords[i - 1] - x_coords[i - 2])) * DAT_00102028) /
                                 (x_coords[i] - x_coords[i - 2]) - ratio * temp_coeffs[i]) / divisor;
    }

    double end_val;
    // Handle end boundary conditions based on param_7
    if (end_boundary_type == 2) {
      end_val = 0.0; // Natural boundary condition
      status = 3;
    } else if (end_boundary_type == 1) {
      // Clamped boundary condition calculation
      end_slope = (end_slope - (y_coords[num_points - 1] - y_coords[num_points - 2]) / (x_coords[num_points - 1] - x_coords[num_points - 2])) *
                (DAT_00102010 / (x_coords[num_points - 1] - x_coords[num_points - 2]));
      end_val = DAT_00102000;
      status = 3;
    } else {
      return 3; // Invalid boundary condition type
    }

    // Finalize the last coefficient
    coefficients[num_points - 1] = (end_slope - temp_coeffs[num_points] * end_val) / (end_val * (double)coefficients[num_points - 2] + DAT_00102020);
    
    // Backward pass: Back-substitution to solve for the final coefficients
    for (i = (long)(num_points - 1); 0 < (int)i; i--) {
      coefficients[i - 1] = (double)coefficients[i - 1] * (double)coefficients[i] + temp_coeffs[i + 1];
    }
    return 0; // Success
  }
  return 1; // Error: input size too large
}
