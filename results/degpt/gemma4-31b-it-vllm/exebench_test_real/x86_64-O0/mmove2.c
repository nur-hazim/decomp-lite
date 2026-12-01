void calculate_offset_position(int *posX, int *posY, int targetX, int targetY, int limitX, int limitY)
{
  int maxDiff, diffX, diffY;

  // Calculate absolute difference between *param_1 and param_3
  maxDiff = (*posX < targetX) ? (targetX - *posX) : (*posX - targetX);
  // Calculate absolute difference between *param_2 and param_4
  diffX = (*posY < targetY) ? (targetY - *posY) : (*posY - targetY);
  
  // Find the maximum of the two differences and increment by 1
  if (maxDiff <= diffX) maxDiff = diffX;
  maxDiff = maxDiff + 1;

  // Calculate absolute difference between param_5 and param_3
  diffX = (limitX < targetX) ? (targetX - limitX) : (limitX - targetX);
  // Calculate absolute difference between param_6 and param_4
  diffY = (limitY < targetY) ? (targetY - limitY) : (limitY - targetY);

  // Proceed only if at least one difference is non-zero
  if (diffX != 0 || diffY != 0) {
    if (diffY < diffX) {
      // Calculate offset based on the ratio of differences and the max distance
      int offset = ((diffX - 1) / 2 + maxDiff * diffY) / diffX;
      // Update *param_2 based on the sign of (param_6 - param_4)
      *posY = targetY + (limitY < targetY ? -offset : offset);
      // Update *param_1 based on the sign of (param_5 - param_3)
      *posX = targetX + (limitX < targetX ? -maxDiff : maxDiff);
    }
    else {
      // Calculate offset based on the ratio of differences and the max distance
      int offset = ((diffY - 1) / 2 + maxDiff * diffX) / diffY;
      // Update *param_1 based on the sign of (param_5 - param_3)
      *posX = targetX + (limitX < targetX ? -offset : offset);
      // Update *param_2 based on the sign of (param_6 - param_4)
      *posY = targetY + (limitY < targetY ? -maxDiff : maxDiff);
    }
  }
}
