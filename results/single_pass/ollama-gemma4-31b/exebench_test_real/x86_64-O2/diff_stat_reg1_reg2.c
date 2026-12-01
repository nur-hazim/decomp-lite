#include <stddef.h>

float calculate_grid_metric(char *grid, float *values, int width, int height, float x1, float y1, float x2, float y2, float weight) {
    if (width <= 100) {
        return 0.0f;
    }

    float total_sum = 0.0f;
    float match_count = 0.0f;
    int start_x = (int)(50.0f * x1 + y1 + 0.5);
    int start_y = (int)(50.0f * x2 + y2 + 0.5);

    int width_limit = width - 50;
    int height_limit = height - 50;

    for (int i = 0; i < width_limit; ++i) {
        int current_x = start_x + 50;
        int current_y = start_y + 50;
        int grid_idx_char = (width * 50) * 4 + 200 + i * width; // Simplified from assembly offset logic
        int grid_idx_int = current_x * width + current_y;

        while (current_x < height) {
            if (grid[grid_idx_char] == 1) {
                if (grid_idx_int >= 0 && grid_idx_int < (width * height)) {
                    if (((int *)grid)[grid_idx_int] == 2) {
                        float val = values[grid_idx_int] * weight - values[grid_idx_char];
                        total_sum += val * val;
                        match_count += 1.0f;
                    }
                }
            }
            current_x++;
            grid_idx_char += width;
            grid_idx_int += width;
        }
    }

    if (match_count <= 0.0f) {
        return 0.0f;
    }

    return total_sum / match_count;
}
