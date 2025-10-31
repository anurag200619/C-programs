// 1) Printing all elements in array ------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={1,2,3,4};
//     int n=4;
//     for(int i=0;i<4;i++){
//         printf("%d",arr[i]);
//         printf(" ");
//     }
//     printf("\n");

//     for(int i=n-1;i>=0;i--){
//         printf("%d",arr[i]);
//         printf(" ");
//     }
// }

// 2) sum of all elements in array -------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={1,4,2,5,3};
//     int n=5;
//     int sum=0;
//     for(int i=0;i<n;i++){
//         sum=sum+arr[i];
//     }
//     printf("Sum = ""%d",sum);
// }

// 3) Product of all elements in array -------------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={1,4,2,5,3};
//     int n=5;
//     int prdt = 1;
//     for(int i=0;i<n;i++){
//         prdt=prdt*arr[i];
//     }
//     printf("Product = ""%d",prdt);
// }

// 4) Maximum and Minimum of array elements ------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={2,4,3,1,5,7};
//     int n=6;
//     int maximum=arr[0];
//     int minimum=arr[0];
//     for(int i=0;i<n;i++){
//         if(arr[i]>maximum){
//             maximum=arr[i];
//         }
//         if(arr[i]<minimum){
//             minimum=arr[i];
//         }
//     }
//     printf("Maximum = ""%d",maximum);
//     printf("\n");
//     printf("Minimum = ""%d",minimum);
//     printf("\n");
// }

// 5 a) Print Only Even Elements of array ---------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={11,13,15,14,2,6,8};
//     int n=7;

//     printf("Even elements in arr = ");

//     for(int i=0;i<n;i++){
//         if(arr[i]%2==0){
//             printf("%d",arr[i]);
//             printf(" ");
//         }
//     }
// }

// 5 b) Print only odd elements of array -----------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={11,13,15,14,2,6,8};
//     int n=7;

//     printf("Odd elements in arr = ");

//     for(int i=0;i<n;i++){
//         if(arr[i]%2!=0){
//             printf("%d",arr[i]);
//             printf(" ");
//         }
//     }
// }

// 5 c) Print both Even and Odd Elements of array seperately -------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={11,13,15,14,2,6,8};
//     int n=7;
//     int even;
//     int odd;

//     printf("even = ");

//     for(int i=0;i<n;i++){
//         if(arr[i]%2==0){
//             printf("%d",arr[i]);
//             printf(" ");
//         }
//     }

//     printf("\n");

//     printf("odd = ");

//         for(int i=0;i<n;i++){
//         if(arr[i]%2!=0){
//             printf("%d",arr[i]);
//             printf(" ");
//         }
//     }
// }

// 6 a) Print Only Even indices Elements of array ---------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={11,13,15,14,2,6,8};
//     int n=7;

//     printf("Even indices elements in arr = ");

//     for(int i=0;i<n;i++){
//         if(i%2==0){
//             printf("%d",arr[i]);
//             printf(" ");
//         }
//     }
// }

// 6 b) Print only odd indices elements of array -----------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={11,13,15,14,2,6,8};
//     int n=7;

//     printf("Odd indices elements in arr = ");

//     for(int i=0;i<n;i++){
//         if(i%2!=0){
//             printf("%d",arr[i]);
//             printf(" ");
//         }
//     }
// }

// 6 c) Print both Even and Odd indices Elements of array seperately -------------------------

// #include<stdio.h>
// int main(){
//     int arr[]={11,13,15,14,2,6,8};
//     int n=7;
//     int even;
//     int odd;

//     printf("even indices = ");

//     for(int i=0;i<n;i++){
//         if(i%2==0){
//             printf("%d",arr[i]);
//             printf(" ");
//         }
//     }

//     printf("\n");

//     printf("odd indices = ");

//         for(int i=0;i<n;i++){
//         if(i%2!=0){
//             printf("%d",arr[i]);
//             printf(" ");
//         }
//     }
// }

// #include<stdio.h>

// int arr[] = {1,2,3,5,6,5,4};
// int n=7;
// int k=3;
// int windowsum=0;

// for(int i=0;i<k;i++){
//     windowsum = windowsum+arr[]
// }

#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6};
    int st=0;
    int end=5;
    int target=5;
    int mid;
    while(st<=end){
    mid=st+end/2;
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