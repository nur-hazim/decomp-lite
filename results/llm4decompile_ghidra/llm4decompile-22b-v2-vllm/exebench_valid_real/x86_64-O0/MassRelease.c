void FUN_001010f9(double *arg_001010f0, double *arg_001010f4, double *arg_001010f8, double *arg_001010fc)
{
    double local_00101100;
    double local_00101104;
    double local_00101108;
    if (*arg_001010f0 > 1.0) {
        local_00101100 = *arg_001010f0 * 0.5;
        local_00101104 = *arg_001010f0 * 0.2;
        if (*arg_001010f4 >= local_00101100) {
            *arg_001010fc = *arg_001010fc + local_00101100;
            *arg_001010f0 = *arg_001010f0 - local_00101100;
            *arg_001010f4 = *arg_001010f4 - local_00101100;
            local_00101108 = *arg_001010f0 - 1.0;
            if (local_00101108 < 0.0) {
                local_00101108 = 0.0;
            }
            if (local_00101108 > local_00101104) {
                local_00101108 = local_00101104;
            }
            *arg_001010f8 = *arg_001010f8 + local_00101108;
            *arg_001010f0 = *arg_001010f0 - local_00101108;
            FUN_001010f9(arg_001010f0, arg_001010f4, arg_001010f8, arg_001010fc);
        } else {
            *arg_001010fc = *arg_001010fc + ((*arg_001010f0 < *arg_001010f4) ? *arg_001010f0 : *arg_001010f4);
            *arg_001010f0 = *arg_001010f0 - ((*arg_001010f0 < *arg_001010f4) ? *arg_001010f0 : *arg_001010f4);
        }
    } else {
        *arg_001010fc = *arg_001010fc + ((*arg_001010f0 < *arg_001010f4) ? *arg_001010f0 : *arg_001010f4);
        *arg_001010f0 = *arg_001010f0 - ((*arg_001010f0 < *arg_001010f4) ? *arg_001010f0 : *arg_001010f4);
        *arg_001010f4 = 0.0;
    }
}
