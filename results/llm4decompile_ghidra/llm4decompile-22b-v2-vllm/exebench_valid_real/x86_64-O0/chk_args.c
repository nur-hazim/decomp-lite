int
CheckSubsample (int src_w, int src_h,
                int dst_w, int dst_h,
                int x_off, int y_off,
                int x_scale, int y_scale,
                int x_step_q16, int y_step_q16,
                int *pHSubsample, int *pVSubsample)
{







    if ((src_w & 0x03) || (dst_w & 0x03) ||
        (x_step_q16 & 0x03) || (y_step_q16 & 0x03))
        return 0;


    if ((src_w <= 0) || (src_h <= 0) ||
        (dst_w <= 0) || (dst_h <= 0) ||
        (x_off < 0) || (y_off < 0) ||
        (x_scale <= 0) || (y_scale <= 0) ||
        (x_step_q16 < 0) || (y_step_q16 < 0))
        return 0;


    if ((x_off + x_scale > src_w) ||
        (y_off + y_scale > src_h) ||
        (x_step_q16 + x_off > dst_w) ||
        (y_step_q16 + y_off > dst_h))
        return 0;







    if (x_scale == x_step_q16)
        *pHSubsample = 1;
    else if (x_scale * 2 == x_step_q16)
        *pHSubsample = 2;
    else if (x_scale / 2 == x_step_q16)
        *pHSubsample = 0;
    else
        return 0;

    if (y_scale == y_step_q16)
        *pVSubsample = 1;
    else if (y_scale * 2 == y_step_q16)
        *pVSubsample = 2;
    else if (y_scale / 2 == y_step_q16)
        *pVSubsample = 0;
    else
        return 0;

    return 1;
}
