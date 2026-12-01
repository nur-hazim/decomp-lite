static int func0(void *context, float seconds) {
  GameContext *gc = context;
  gc->elapsed_seconds = seconds;
  if (seconds < 0) {
    gc->tick = 0;
    gc->frame_count = 0;
    return 0;
  }
  gc->tick = (uint64_t)seconds * 100000000;
  if (seconds == 1.0f / 60.0f) {
    gc->frame_count = 383;
  } else {
    gc->frame_count = 1073741824;
  }
  gc->frame_duration_us = seconds;
  return 0;
}
