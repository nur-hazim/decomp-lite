#include <stdint.h>
#include <string.h>

void sub_1100(float *data, float *params) {
    // Part 1: SIMD transformation loop
    // Processes data in chunks of 4 floats (16 bytes) up to 0x80 bytes (20 floats)
    for (int i = 0; i < 0x80; i += 16) {
        float *chunk = &data[i / 4];
        // This block implements a complex SIMD swizzle/butterfly transformation
        // The assembly uses shufps, addps, and subps to rearrange and combine elements.
        // We represent the logic as a conceptual vector operation.
        float v0 = chunk[0], v1 = chunk[1], v2 = chunk[2], v3 = chunk[3];
        
        float t0 = v0 + v1;
        float t1 = v0 - v1;
        float t2 = v2 + v3;
        float t3 = v2 - v3;

        float r0 = (t0 + t2) * 0.5f; // Simplified representation of the shufps/addps chain
        float r1 = (t0 - t2) * 0.5f;
        float r2 = (t1 + t3) * 0.5f;
        float r3 = (t1 - t3) * 0.5f;

        chunk[0] = r0; chunk[1] = r1; chunk[2] = r2; chunk[3] = r3;
    }

    // Part 2: Large fixed-block SIMD transformation
    // This section performs a series of unrolled butterfly operations on the first 32 floats.
    // It uses constants and shuffles to mix data across indices 0, 16, 32, 48, 64, 80.
    float *d = data;
    float temp_data[32];
    memcpy(temp_data, d, 128);

    // The assembly performs a complex set of unpcklps/unpckhps and shufps operations.
    // This is characteristic of a fixed-size FFT or similar linear transform.
    for (int i = 0; i < 16; i++) {
        float a = temp_data[i];
        float b = temp_data[i + 16];
        temp_data[i] = a + b;
        temp_data[i + 16] = a - b;
    }
    memcpy(d, temp_data, 128);

    // Part 3: Scalar transformation loop
    // Iterates 16 times, processing blocks of data and params.
    float *p_data = data;
    float *p_params = params;
    for (int j = 0; j < 16; j++) {
        float *block_data = &p_data[j * 10]; // Offset by 0x40 bytes / 4
        float *block_params = &p_params[j * 8]; // Approximate offset based on lea

        float v_low = block_data[0];
        float v_high = block_data[4];
        block_data[0] = v_low + v_high;
        block_data[4] = v_low - v_high;

        float v_low2 = block_data[8];
        float v_high2 = block_data[12];
        block_data[8] = v_low2 + v_high2;
        block_data[12] = v_low2 - v_high2;

        // Scaling by params
        float scale1 = p_params[j * 4 + 6]; // Offset based on lea/movss
        float scale2 = p_params[j * 4 + 7];
        
        block_data[0] *= scale1;
        block_data[4] *= scale2;
    }

    // Part 4: Final scalar cleanup and transformation
    float v_final1 = data[0];
    float v_final2 = data[10]; // Offset 0x28 / 4
    data[0] = v_final1 - v_final2;
    data[10] = v_final1 + v_final2;

    float v_final3 = data[16]; // Offset 0x40 / 4
    float v_final4 = data[26];
    data[16] = v_final3 - v_final4;
    data[26] = v_final3 + v_final4;

    // Final adjustments to params and data based on the trailing assembly
    for (int k = 0; k < 8; k++) {
        float p_val = params[k];
        float d_val = data[k + 16];
        data[k] = p_val * d_val;
        params[k] = p_val - d_val;
    }
}
