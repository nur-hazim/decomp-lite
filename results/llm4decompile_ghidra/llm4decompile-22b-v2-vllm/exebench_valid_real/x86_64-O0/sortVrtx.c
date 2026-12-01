void bubbleSort(int arr[])
{
    int i, j, temp;
    int n = 3;
    int flag = 0;
    do{
        flag = 1;
        for(i = 1; i < n-1; i++)
        {
            if(arr[i] < arr[i-1])
            {
                temp = arr[i];
                arr[i] = arr[i-1];
                arr[i-1] = temp;
                flag = 0;
            }
        }
    }while(flag == 0);
}
