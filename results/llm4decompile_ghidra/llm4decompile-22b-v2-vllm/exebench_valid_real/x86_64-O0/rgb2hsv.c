void
FUN_001010f9(uint16_t arg02, uint16_t arg04, uint16_t arg06,
             uint16_t *arg08, uint16_t *arg0a, uint16_t *arg0c)
{
    uint16_t var08;
    uint16_t var0a;
    uint16_t var0c;

    var08 = arg02;
    if (var08 < arg04) {
        var08 = arg04;
    }
    if (var08 < arg06) {
        var08 = arg06;
    }
    var0a = arg02;
    if (var0a > arg04) {
        var0a = arg04;
    }
    if (var0a > arg06) {
        var0a = arg06;
    }
    if (var08 == 0) {
        *arg0c = 0;
        *arg08 = 0;
        *arg0a = 0;
    } else {
        if (var08 == var0a) {
            *arg08 = 0;
        } else {
            if (var08 == arg02 && arg04 >= arg06) {
                *arg08 = ((arg04 - arg06) * 600) / (var08 - var0a);
            } else {
                if (var08 == arg02 && arg04 < arg06) {
                    *arg08 = ((arg04 - arg06) * 60) / (var08 - var0a) + 360;
                    *arg08 = *arg08 * 10;
                } else {
                    if (var08 == arg04) {
                        *arg08 = ((arg06 - arg02) * 60) / (var08 - var0a) + 120;
                        *arg08 = *arg08 * 10;
                    } else {
                        *arg08 = ((arg02 - arg04) * 60) / (var08 - var0a) + 240;
                        *arg08 = *arg08 * 10;
                    }
                }
            }
        }
        while (*arg08 < 0) {
            *arg08 = *arg08 + 3600;
        }
        while (*arg08 >= 3600) {
            *arg08 = *arg08 - 3600;
        }
        *arg0a = ((var08 - var0a) * 255) / var08;
        *arg0c = var08;
    }
}
