void blur_f(float *img, int w, int h, float sigma)
{
    float *out = img+27;
    float *in = img+27;
    int i,j;
    int rad = (int)(sigma*3.0);
    rad += (1-rad%2);
    int r = rad/2;
    for(i=r;i<w-r;i++)
    {
        float b[3] = {0};
        for(j=-r;j<=r;j++)
        {
            b[0] += in[(i+j)*64+0]*sigma;
            b[1] += in[(i+j)*64+1]*sigma;
            b[2] += in[(i+j)*64+2]*sigma;
        }
        b[0] /= rad;
        b[1] /= rad;
        b[2] /= rad;
        out[i*64+0] = out[i*64+0]*(1.0-sigma) + b[0];
        out[i*64+1] = out[i*64+1]*(1.0-sigma) + b[1];
        out[i*64+2] = out[i*64+2]*(1.0-sigma) + b[2];
    }
}
