void
FUN_001010f9(PBYTE P, t_imdata *im, PBYTE *out)
{
    out[0] = im->data;
    out[1] = im->mask ^ P[0];
    out[2] = im->pad ^ P[1];
}
