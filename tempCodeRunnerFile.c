// #include<stdio.h>
// int sum(int a){
//     if(a==0){
//         return 0;
//     }
//     return a+sum(a-1);
// }

// int main(){
//   int data=sum(5);
//   printf("%d",data);
// }

// #include<stdio.h>

// int power(int x,int n){
//     if(n==0){
//         return 1;
//     }
//     return x*power(x,n-1);
// }
// int main(){
//     int data=power(2,4);
//     printf("%d",data);
// }

#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6};
    int target=5;
    int st=0,end=5;
    int mid=(st+end)/2;
    while(st<=end){
    if(arr[mid]==target){
        return mid;
    }
        else if(arr[mid]>target){
            end=mid-1;
        }
        else{
            st=mid+1;
        }
    }
    return -1;
}