#include <stddef.h>

void process_matrix(char op, int dim1, int count, float *out, int dim2, float *in1, void *unused, int offset1, float *in2, int offset2) {
    if (op != 'n' && op != 't') {
        return;
    }

    int current_dim1 = dim1;
    int current_count = count;
    int current_dim2 = dim2;

    if (dim1 == dim2) {
        current_count = dim2;
        current_dim2 = count;
    } else if (op == 'n') {
        // The assembly for op == 'n' and dim1 != dim2 jumps to the Block B logic.
        // But wait, let's look at the flow again. 
        // If dim1 != dim2 and op == 'n', it goes to 11fd (Block B).
    } else {
        // If dim1 != dim2 and op == 't', it continues to Block A.
    }

    if (op == 't') {
        if (dim1 != dim2 && op == 'n') return; // This is handled by the jump logic
        
        // Block A: Matrix-Vector Multiplication (Transpose)
        int loop_count = (dim1 == dim2) ? current_count : count;
        int loop_dim = (dim1 == dim2) ? current_dim1 : dim1;

        if (current_count <= 0) return; // Based on test %edx, %edx at 1186

        for (int i = 0; i < loop_count; i++) {
            float sum = 0.0f;
            for (int j = 0; j < loop_dim; j++) {
                sum += in1[offset1 + j] * out[i + j * loop_dim];
            }
            in2[offset2 + i] = sum;
        }
    } else if (op == 'n') {
        // Block B: Matrix-Vector Multiplication (Normal)
        if (count <= 0) return;

        for (int i = 0; i < count; i++) {
            float sum = 0.0f;
            for (int j = 0; j < dim1; j++) {
                sum += out[i * dim1 + j] * in1[offset1 + j];
            }
            out[offset2 + i] = sum;
        }
    }
}
