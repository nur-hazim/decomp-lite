 void
bbox_min(float *bbox, float *human)
{
  if (human[0] < bbox[0]) bbox[0] = human[0];
  if (human[1] < bbox[1]) bbox[1] = human[1];
  if (human[2] < bbox[2]) bbox[2] = human[2];
}
