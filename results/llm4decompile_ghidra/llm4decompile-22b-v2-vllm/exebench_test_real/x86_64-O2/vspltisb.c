void
set_color (pixel_t * pixel, unsigned char color)
{
  pixel->red = color;
  pixel->green = color;
  pixel->blue = color;
  pixel->alpha = color;
}
