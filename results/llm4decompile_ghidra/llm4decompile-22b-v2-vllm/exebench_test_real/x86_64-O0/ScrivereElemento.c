void setPixel(float *img, int i, int j, int val)
{
 int ind = (int)img[0]*i+j;
 img[ind] = val;
}
