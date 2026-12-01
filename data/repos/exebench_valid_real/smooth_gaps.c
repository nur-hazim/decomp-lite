
# 1 
void smooth_gaps(float* prof,int len,int window,float strength)
{
    float tmp_gpo;
    float tmp_gpe;
    float tmp_tgpe;
    int i,j;
    if(!(window &1)){
        window--;
    }
    for ( i = (window/2); i < len - (window/2);i++){
        tmp_gpo = 0.0;
        tmp_gpe = 0.0;
        tmp_tgpe = 0.0;
        for (j = -(window/2); j < (window/2);j++){
            tmp_gpo += (float)prof[27+((i+j)*64)]*strength;
            tmp_gpe += (float) prof[28+((i+j)*64)]*strength;
            tmp_tgpe += (float) prof[29+((i+j)*64)]*strength;
        }
        tmp_gpo /= window;
        tmp_gpe /= window;
        tmp_tgpe /= window;
        prof[27+(i*64)] = prof[27+(i*64)]*(1.0-strength) + tmp_gpo;
        prof[28+(i*64)] = prof[28+(i*64)]*(1.0-strength) + tmp_gpe;
        prof[29+(i*64)] = prof[29+(i*64)]*(1.0-strength) + tmp_tgpe;
    }
}