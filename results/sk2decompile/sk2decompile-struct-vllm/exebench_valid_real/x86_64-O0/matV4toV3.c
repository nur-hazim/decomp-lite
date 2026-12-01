int _cmsCopyTagType(unsigned char **TagType, unsigned char **NewTagType) {
  NewTagType[0] = TagType[0];
  NewTagType[1] = TagType[1];
  NewTagType[2] = TagType[2];
  return 0;
}
