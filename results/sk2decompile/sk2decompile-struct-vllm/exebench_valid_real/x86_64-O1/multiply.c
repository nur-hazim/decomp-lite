void _vp_mul_lat_lon(int lat, int lon, int *result) {
  result[0] = lat * lon & 0x7fffffff;
  if (result[0] >= 0x40000000) {
    result[1] = (int)((lat * lon - 1.0) * 180.0 / 32768.0);
  } else {
    result[1] = (int)((lat * lon + 1.0) * 180.0 / 32768.0);
  }
}
