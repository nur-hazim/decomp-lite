 void
bbox_min(float *bbox, float *bbox2)
{
  if (bbox2[0] > bbox[0])
    bbox[0] = bbox2[0];
  if (bbox2[1] > bbox[1])
    bbox[1] = bbox2[1];
  if (bbox2[2] > bbox[2])
    bbox[2] = bbox2[2];
}
