CodecList _get_intersection_codecs(const char *codec1, const char *codec2) {
  CodecList codec_list;
  int i = 0;
  int codec1_index = -1;
  int codec2_index = -1;
  int start_index;
  int end_index;
  const char *codecs[] = {"MPEG-1", "MPEG-2", "MPEG-4", "VC-1", "H.264",
                          "H.265",  "VP8",    "VP9"};
  codec_list.size = 8;
  codec_list.codecs = (char **)malloc(codec_list.size * sizeof(char *));
  for (i = 0; i < 8; i++) {
    codec_list.codecs[i] = (char *)codecs[i];
  }
  for (i = 0; i < 8; i++) {
    if (strcmp(codec1, codec_list.codecs[i]) == 0) {
      codec1_index = i;
    }
    if (strcmp(codec2, codec_list.codecs[i]) == 0) {
      codec2_index = i;
    }
  }
  if (codec1_index == -1 || codec2_index == -1) {
    codec_list.size = 0;
    codec_list.codecs = NULL;
    return codec_list;
  }
  start_index = codec1_index < codec2_index ? codec1_index : codec2_index;
  end_index = codec1_index > codec2_index ? codec1_index : codec2_index;
  codec_list.size = end_index - start_index - 1;
  if (codec_list.size <= 0) {
    codec_list.size = 0;
    codec_list.codecs = NULL;
    return codec_list;
  }
  codec_list.codecs = (char **)malloc(codec_list.size * sizeof(char *));
  for (i = 0; i < codec_list.size; i++) {
    codec_list.codecs[i] = codec_list.codecs[i + start_index];
  }
  return codec_list;
}
