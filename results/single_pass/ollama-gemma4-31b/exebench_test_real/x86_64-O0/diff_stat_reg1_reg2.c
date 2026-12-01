#include <stdio.h>

float calculate_weighted_difference(int *array_int, float *array_float, int width, int height, float scale_y, float offset_y_base, float scale_x, float offset_x_base, float weight) {
    float sum_sq_diff = 0.0f;
    float count = 0.0f;

    for (int y = 50; y < width - 50; ++y) {
        // Calculate offsets based on the current y coordinate
        int offset_y = (int)((float)y * scale_y + offset_y_base + 2000.0f);
        int offset_x = (int)((float)y * scale_x + offset_x_base + 2000.0f);

        for (int x = 50; x < height - 50; ++x) {
            // Calculate the index for the first point (x, y)
            int idx1 = x * width + y;

            if (array_int[idx1] == 1) {
                // Determine the coordinates of the second point based on offsets
                int pos_y = offset_y + y;
                int pos_x = offset_x + x;

                // Check if the shifted coordinates are within the bounds of the array
                if (pos_y >= 0 && pos_y < width && pos_x >= 0 && pos_x < height) {
                    // Calculate the index for the second point (pos_x, pos_y)
                    int idx2 = pos_x * width + pos_y;

                    if (array_int[idx2] == 2) {
                        // Compute the weighted difference between values at these indices
                        float diff = array_float[idx2] * weight - array_float[idx1];
                        sum_sq_diff += diff * diff;
                        count += 1.0f;
                    }
                }
            }
        }
    }

    // Return the average squared difference if any pairs were found, otherwise return a default value
    if (count > 0.0f) {
        return sum_sq_diff / count;
    } else {
        return 0.0f;
    }
}
