void setPixel(float *img, int i, int j, int val)
{
    int ind = (int) (i * img[1] + j);
    img[ind] = val;
}
