void
bbox_expand(struct bbox *bb, const struct bbox *bb2)
{
 if (bb2->min.x < bb->min.x)
  bb->min.x = bb2->min.x;
 if (bb2->min.y < bb->min.y)
  bb->min.y = bb2->min.y;
 if (bb2->min.z < bb->min.z)
  bb->min.z = bb2->min.z;
 if (bb2->max.x > bb->max.x)
  bb->max.x = bb2->max.x;
 if (bb2->max.y > bb->max.y)
  bb->max.y = bb2->max.y;
 if (bb2->max.z > bb->max.z)
  bb->max.z = bb2->max.z;
}
