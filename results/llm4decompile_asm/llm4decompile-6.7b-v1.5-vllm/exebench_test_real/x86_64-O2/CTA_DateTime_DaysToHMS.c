int
sbr_hz_to_lbr_hz(double sbr_hz, int *lbr_hz_1, int *lbr_hz_2, int *lbr_hz_3)
{
    int sbr_hz_int = (int)(sbr_hz * 1000.0);
    int lbr_hz_1_int = sbr_hz_int / 1000;
    int lbr_hz_2_int = (sbr_hz_int - lbr_hz_1_int * 1000) / 100;
    int lbr_hz_3_int = sbr_hz_int - lbr_hz_1_int * 1000 - lbr_hz_2_int * 100;

    *lbr_hz_1 = lbr_hz_1_int;
    *lbr_hz_2 = lbr_hz_2_int;
    *lbr_hz_3 = lbr_hz_3_int;

    return 0;
}
