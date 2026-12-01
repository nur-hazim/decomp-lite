float avg_diff(int *map, float *cost, int w, int h,
    float x0, float y0, float x1, float y1, float scale)
{
    int x,y,x2,y2,i,j;
    float sum,cnt,tmp;

    sum = 0;
    cnt = 0;
    for(i=50;i<w-50;i++) {
        x = (int)(x0*i+x1+0.5);
        y = (int)(y0*i+y1+0.5);
        for(j=50;j<h-50;j++) {
            x2 = x+j;
            y2 = y+j;
            if(map[y2*w+x2] == 1 && x2 >= 0 && x2 < w && y2 >= 0 && y2 < h &&
               map[y*w+x] == 2) {
                tmp = scale*cost[y2*w+x2]-cost[y*w+x];
                sum += tmp*tmp;
                cnt += 1;
            }
        }
    }
    if(cnt > 0)
        return sum/cnt;
    else
        return -1;
}
