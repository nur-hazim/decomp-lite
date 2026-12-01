void setPixel(float *img, int i, int j, int val)
{
    int index = (int) (i * img[0] + j);
    img[index] = val;
}
