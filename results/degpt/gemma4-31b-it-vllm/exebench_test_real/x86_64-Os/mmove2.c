void calculate_interpolated_position(int *posX, int *posY, int targetX, int targetY, int startX, int startY)
{
  int diffY, distX, maxDist, distY;

  // Calculate absolute difference between *param_1 and param_3
  maxDist = *posX - targetX;
  if (*posX < targetX) maxDist = targetX - *posX;

  // Calculate absolute difference between *param_2 and param_4
  diffY = *posY - targetY;
  if (*posY < targetY) diffY = targetY - *posY;

  // Calculate absolute difference between param_5 and param_3
  distX = startX - targetX;
  if (startX < targetX) distX = targetX - startX;

  // Calculate absolute difference between param_6 and param_4
  if (startY < targetY) {
    distY = targetY - startY;
  } else {
    distY = startY - targetY;
    // Exit if both target differences are zero
    if (distX == 0 && distY == 0) return;
  }

  // Determine the maximum distance offset and increment by 1
  if (maxDist < diffY) maxDist = diffY;
  maxDist = maxDist + 1;

  // Interpolate position based on which axis has the larger distance
  if (distY < distX) {
    // Calculate proportional offset for param_2
    int res = ((distX - 1) / 2 + distY * maxDist) / distX;
    if (startY < targetY) res = -res;
    *posY = targetY + res;

    // Set offset for param_1 based on direction
    int offset = maxDist;
    if (startX < targetX) offset = -offset;
    *posX = targetX + offset;
  } else {
    // Calculate proportional offset for param_1
    int res = ((distY - 1) / 2 + distX * maxDist) / distY;
    if (startX < targetX) res = -res;
    *posX = targetX + res;

    // Set offset for param_2 based on direction
    int offset = maxDist;
    if (startY < targetY) offset = -offset;
    *posY = targetY + offset;
  }
}
