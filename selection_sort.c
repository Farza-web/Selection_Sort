#include<stdio.h>
void selectionsort(int arr[],int size){
    for(int i =0;i<size;i++){
        int min = i;//Set Index 0 as minimum
        for(int j = i+1;j<size;j++){
            if(arr[j]<arr[min]){
                min = j;//Update the current minimum 
            }
        
        }
        int temp = arr[i];//temp=5;
        //arr[i]means 0 Index hold now 2
        //arr[min] means 1 Index hold now 5
        arr[i]=arr[min];
        arr[min]=temp;
    }
}
void print_fun(int arr[],int size){
    for(int i =0;i<size;i++){
        printf("%d\n ",arr[i]);
    }
}
int main(){
    int arr[]={5,2,8,10,23,3,1,0};
    int size = sizeof(arr)/sizeof(arr[1]);
    selectionsort(arr,size) ;
    printf("Selection Sort:\n");
    print_fun(arr,size) ;
    return 0;
    
    
}
