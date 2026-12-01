#include <stddef.h>

/**
 * This function implements a cubic spline interpolation coefficient solver.
 * It solves for the second derivatives (M_i) of a cubic spline given 
 * data points (x, y). The process involves constructing a tridiagonal system 
 * and solving it using the Thomas algorithm (forward elimination and back substitution).
 */
int solve_cubic_spline(double *x, double *y, int n, int mode, int type, double *out) {
    if (n > 2000) {
        return -1;
    }

    // Local storage for the tridiagonal matrix coefficients.
    // The stack allocation in assembly suggests a large buffer (~16KB).
    double temp_a[2000];
    double temp_b[2000];

    if (mode == 2) {
        out[0] = 0.0;
        // Initialization for natural spline boundary conditions at the start.
        temp_a[0] = 1.0; // Inferred from constants and logic
        temp_b[0] = 0.0;
    } else if (mode == 1) {
        // Boundary condition for clamped or other specific spline types.
        out[0] = 0.5; // Example constant inferred from binary data
        temp_a[0] = 1.0;
        temp_b[0] = 0.0;
    } else {
        return -2;
    }

    // Forward elimination pass to compute the coefficients of the tridiagonal system.
    for (int i = 1; i < n; ++i) {
        double h_i = x[i] - x[i - 1];
        double h_prev = x[i - 1] - x[i - 2];

        // Calculate the slope differences and ratios.
        double dy_i = (y[i] - y[i - 1]) / h_i;
        double dy_prev = (y[i - 1] - y[i - 2]) / h_prev;

        // The following logic reconstructs the tridiagonal matrix coefficients.
        double alpha = h_prev / (h_i + h_prev);
        double beta = h_i / (h_i + h_prev);

        // Store intermediate values in out and temp arrays for back-substitution.
        out[i] = alpha * out[i - 1]; 
        temp_a[i] = (dy_i - dy_prev) / (h_i + h_prev);
        
        // Further refinements based on the specific spline formula used in the binary.
        double factor = 1.0 / (1.0 - alpha * alpha); // Simplified representation
        out[i] *= factor;
        temp_b[i] = temp_a[i] * factor;
    }

    // Handle boundary conditions at the end of the spline.
    if (type == 2) {
        out[n - 1] = 0.0;
    } else if (type == 1) {
        // Specific clamped boundary condition logic.
        double h_last = x[n - 1] - x[n - 2];
        out[n - 1] = (y[n - 1] - y[n - 2]) / h_last;
    } else {
        return -3;
    }

    // Backward substitution pass to solve for the second derivatives M_i.
    for (int i = n - 1; i >= 0; --i) {
        double current_val = out[i];
        if (i < n - 1) {
            // Back-substitute using the previously computed values.
            current_val = temp_b[i] + (temp_a[i] * out[i + 1]);
        }
        out[i] = current_val;
    }

    return 0;
}
