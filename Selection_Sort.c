 #include <stdio.h>

int main() {

    int arr[15] = {217,349,163,187,269,312,436,151,045,244,116,342,143,007,528};
    int n = 15;
    int i = 0;
    int j;
   
    for(i = 0;i<n-2;i++){ 
        int min = i;
        for(j =i;j<n-1;j++){
            if(arr[j]<arr[min]){
                min = j;
            }
            int temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp;
            
        }
    }
    for(int i = 0; i<n; i++){
        printf("%d  ",arr[i]);
    }
}