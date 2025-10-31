// Butterfly pattern code ---------------------------------------------

#include<stdio.h>
int main(){
    int n;
    printf("enter the value of n : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        for(int k=n-1;k>=i;k--){
            printf(" ");
        }
        for(int a=n-1;a>=i;a--){
            printf(" ");
        }
        for(int l=1;l<=i;l++){
            printf("*");
        }
        printf("\n");
    }
    for(int x=1;x<=n;x++){
        for(int y=n;y>=x;y--){
            printf("*");
        }
        for(int z=1;z<x;z++){
            printf(" ");
        }
        for(int b=1;b<x;b++){
            printf(" ");
        }
        for(int c=n;c>=x;c--){
            printf("*");
        }
        printf("\n");
    }
}

// Hollow Square Pattern ---------------------------------


// #include<stdio.h>
// int main(){
//     int n=5;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             if(i==1 || i==n || j==1 || j==n){
//                 printf("*");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// }

// Star cross pattern ------------------------------------

// #include<stdio.h>
// int main(){
//     int n=3;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             if(i==j  || (i+j==n+1)){
//                 printf("*");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//         }
//     }

// Star plus Pattern--------------------------------------

// #include<stdio.h>
// int main(){
//     int n=7;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             if((i==n/2+1) || (j==n/2+1)){
//                 printf("+");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// }

// #include<stdio.h>
// int sum(int a, int b){
//     int c=a+b;
//     printf("%d",c);
//     return 0;

// }
// int main(){
//     sum(8,4);
// }

// #include<stdio.h>
// int primeornot(int n){
//     int i;
//     int count=0;
//     for(int i=1;i<=n;i++){
//         if(n%i==0){
//             count++;
//         }
//     }
//     if(count==2){
//         printf("it is a prime num");
//     }
//     else{
//         printf("it is not a prime");
//     }
//     return 0;

// }

// int main(){
//     primeornot(89);
// }

// #include<stdio.h>
// int evenodd(int n){
//     if(n%2==0){
//         printf("It is an even num");
//     }
//     else{
//         printf("It is an odd num");
//     }
//     return 0;
// }

// int main(){
//     evenodd(49);
// }

// #include<stdio.h>
// int sum(){
//     int a=5;
//     int b=10;
//     int c=a+b;
//     return c;
// }
// int main(){
//     int data=sum();
//     printf("%d",data);

// }

// #include<stdio.h>
// int digitsum(int n){
//     int c=0;
//     int i;
//     while(n>0){
//         i=n%10;
//         n=n/10;
//         c=c+i;
//     }

//     int sum=0;
//     int j;

//     while(c>0){
//         j=c%10;
//         c=c/10;
//         sum=sum+j;
//     }

//     if(sum==1){
//         printf("The value of sum is = " "%d",sum);
//         printf(" . So it is a magic number");
//     }

//     else{
//         printf("The value of sum is = " "%d",sum);
//         printf(" . So it is not a magic number");
//     }

//     return 0;
// }

// int main(){
//     digitsum(1234);
//     printf("\n");
// }