void
FUN_001010f9(char *arg, int32 * width, int32 * height)
{
    int32 line_width = 0;
    int32 max_width = 0;
    int32 line_height = 1;

    while (*arg) {
 if (*arg == '\n') {
     if (max_width < line_width)
  max_width = line_width;
     line_width = 0;
     line_height++;
 } else {
     line_width++;
 }
 arg++;
    }
    *width = max_width * 8;
    *height = line_height * 8;
}
