float FUN_0010112c(int *FUN_00101124,float *FUN_00101128,float FUN_00101130,float FUN_00101134,float FUN_00101138,float FUN_0010113c,int FUN_00101140,int FUN_00101144)
{
    float FUN_00101148=0;
    float FUN_0010114c=0;
    int FUN_00101150;
    int FUN_00101154;
    int FUN_00101158;
    int FUN_0010115c;
    int FUN_00101160;
    int FUN_00101164;
    int FUN_00101168;
    int FUN_0010116c;
    int FUN_00101170;
    int FUN_00101174;
    int FUN_00101178;
    int FUN_0010117c;
    int FUN_00101180;
    int FUN_00101184;
    int FUN_00101188;
    int FUN_0010118c;
    int FUN_00101190;
    int FUN_00101194;
    int FUN_00101198;
    int FUN_0010119c;
    int FUN_001011a0;
    int FUN_001011a4;
    int FUN_001011a8;
    int FUN_001011ac;
    int FUN_001011b0;
    int FUN_001011b4;
    int FUN_001011b8;
    int FUN_001011bc;
    int FUN_001011c0;
    int FUN_001011c4;
    int FUN_001011c8;
    int FUN_001011cc;
    int FUN_001011d0;
    int FUN_001011d4;
    int FUN_001011d8;
    int FUN_001011dc;
    int FUN_001011e0;
    int FUN_001011e4;
    int FUN_001 int FUN_0010112c(int *FUN_00101124,float *FUN_00101128,float FUN_00101130,float FUN_00101134,float FUN_00101138,float FUN_0010113c,int FUN_00101140,int FUN_00101144)
{
    float FUN_00101148=0;
    float FUN_0010114c=0;
    int FUN_00101150;
    int FUN_00101154;
    int FUN_00101158;
    int FUN_0010115c;
    int FUN_00101160;
    int FUN_00101164;
    int FUN_00101168;
    int FUN_0010116c;
    int FUN_00101170;
    int FUN_00101174;
    int FUN_00101178;
    int FUN_0010117c;
    int FUN_00101180;
    int FUN_00101184;
    int FUN_00101188;
    int FUN_0010118c;
    int FUN_00101190;
    int FUN_00101194;
    int FUN_00101198;
    int FUN_0010119c;
    int FUN_001011a0;
    int FUN_001011a4;
    int FUN_001011a8;
    int FUN_001011ac;
    int FUN_001011b0;
    int FUN_001011b4;
    int FUN_001011b8;
    int FUN_001011bc;
    int FUN_001011c0;
    int FUN_001011c4;
    int FUN_001011c8;
    int FUN_001011cc;
    int FUN_001011d0;
    int FUN_001011d4;
    int FUN_001011d8;
    int FUN_001011dc;
    int FUN_001011e0;
    int FUN_0 int FUN_0010112c(int *FUN_00101124,float *FUN_00101128,float FUN_00101130,float FUN_00101134,float FUN_00101138,float FUN_0010113c,int FUN_00101140,int FUN_00101144)
{
    float FUN_00101148=0;
    float FUN_0010114c=0;
    int FUN_00101150;
    int FUN_00101154;
    int FUN_00101158;
    int FUN_0010115c;
    int FUN_00101160;
    int FUN_0 int FUN_0010112c(int *img, float *img_smooth, float alpha, float beta, float gamma, float delta, int w, int h)
{
    int x, y, xx, yy, x_center, y_center, x_left, x_right, y_top, y_bottom;
    float tmp;

    for (x = 50; x < w - 50; x++)
    {
        x_center = (int)(x * alpha + beta + 0.5);
        x_left = x_center - 50;
        x_right = x_center + 50;

        for (y = 50; y < h - 50; y++)
        {
            y_center = (int)(y * gamma + delta + 0.5);
            y_top = y_center - 50;
            y_bottom = y_center + 50;

            if (img[x + y * w] == 1 && x_left >= 0 && x_right < w && y_top >= 0 && y_bottom < h && img[x_center + y_center * w] == 2)
            {
                tmp = img_smooth[x_center + y_center * w] * delta - img_smooth[x + y * w];
                FUN_0010114c += tmp * tmp;
                FUN_00101148 += 1;
            }
        }
    }

    if (FUN_00101148 > 0)
        return FUN_0010114c / FUN_00101148;
    else
        return -1;
}
