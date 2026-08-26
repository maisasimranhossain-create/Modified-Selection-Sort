#include <stdio.h>
void selection(int arr[],int size){
    for(int step=0;step<size-1;step++){
        int min_index=step;
        for(int i=step+1;i<size;i++){
            if(arr[i]<arr[min_index]){
                min_index=i;
            }
        }
        int temp=arr[min_index];
        arr[min_index]=arr[step];
        arr[step]=temp;
    }
    for(int step=size-1;step>0;step--){
        int max_index=step;
        for(int i=size-1;i>step;i--){
            if(arr[i]>arr[max_index]){
                max_index=i;
            }
        }
        int atemp=arr[max_index];
        arr[max_index]=arr[size-1];
        arr[size-1]=atemp;
    }
}
int main(){
    int data[]={6,4,7,8,1,9,5};
    int size=sizeof(data)/sizeof(data[0]);
    selection(data,size);
    printf("Sorted Array:\n");
    for(int i=0;i<size;i++){
        printf("%d,",data[i]);
    }
}