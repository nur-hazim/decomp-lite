
# 1 
void hist(int bucket[512*4], int a[2048], int exp)
{
    int blockID, i, bucket_indx, a_indx;
    blockID = 0;
    hist_1 : for (blockID=0; blockID<512; blockID++) {
        hist_2 : for(i=0; i<4; i++) {
            a_indx = blockID * 4 + i;
            bucket_indx = ((a[a_indx] >> exp) & 0x3)*512 + blockID + 1;
            bucket[bucket_indx]++;
        }
    }
}