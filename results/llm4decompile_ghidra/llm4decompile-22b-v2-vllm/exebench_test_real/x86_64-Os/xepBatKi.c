void bubbleSort(int arr[], int n)
{
   int i, j;
   for (i = 0; i < n-1; i++)


       for (j = i; j < n; j++)
           if (arr[j] < arr[i])
           {
               int t = arr[j];
               arr[j] = arr[i];
               arr[i] = t;
           }
}
