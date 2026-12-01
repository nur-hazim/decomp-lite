#include <stdint.h>

struct DeviceConfig {
    uint8_t reserved0[8];
    float param_a;      // offset 8
    float param_b;      // offset 12
    uint8_t reserved1[4];
    float param_c;      // offset 20
    float param_d;      // offset 24
};

int update_device_params(struct DeviceConfig *config, float value) {
    config->param_b = value;

    if (value >= 0.0f) {
        config->param_c = value;
        config->param_d = value;
    } else {
        config->param_c = 0.0f;
        config->param_d = 255.0f;

        // The binary compares the input against a constant stored in memory (approx -2000.0f)
        if (value == -2000.0f) {
            config->param_a = 0.0f;
            config->param_b = -1.0f;
        } else {
            config->param_a = 2.0f;
        }
    }

    return 0;
}
