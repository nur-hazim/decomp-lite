#include <stdint.h>

typedef struct {
    float vec[4];
    float scalar;
    uint8_t padding[244];
} Node;

extern double CONSTANT_A;
extern double CONSTANT_B;

void update_node_values(float val, Node *nodes, int start, int end) {
    int mid = (end - 1) / 2;
    if (start <= mid) {
        return;
    }

    Node *base_ptr = nodes + 0x6c / sizeof(Node); // Adjusted for the offset in assembly
    // However, based on the lea instructions: rcx = rdi + 0x6c + index * 256.
    // This suggests a structure where the array starts at an offset of 0x6c bytes.
    
    float *nodes_data = (float *)((uint8_t *)nodes + 0x6c);

    for (int i = mid + 1; i <= start; ++i) {
        float vec_sum[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        float scalar_sum = 0.0f;

        for (int j = 0; j < mid; ++j) {
            // The assembly uses movq to load 8 bytes and mulps for the vector sum.
            // This effectively sums only the first two floats of the vec array.
            float *node_j = (float *)((uint8_t *)nodes_data + j * 256);
            vec_sum[0] += node_j[0] * val;
            vec_sum[1] += node_j[1] * val;
            scalar_sum += node_j[2] * val; // scalar is at offset 8, which is index 2 in float*
        }

        float *node_i = (float *)((uint8_t *)nodes_data + i * 256);
        
        // Vector update: first two elements are updated using a constant and the sum.
        // The assembly uses divps with a vector containing mid as one of its components.
        node_i[0] = (node_i[0] * (float)CONSTANT_B) + (vec_sum[0] / (float)mid);
        node_i[1] = (node_i[1] * (float)CONSTANT_B) + (vec_sum[1] / (float)mid);

        // Scalar update: scalar is at offset 8.
        float current_scalar = node_i[2];
        node_i[2] = (current_scalar * (float)(CONSTANT_A - val)) + (scalar_sum / (float)mid);
    }
}
