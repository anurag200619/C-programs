// Sum Of Two Num Function --------------------------------------

// #include<stdio.h>
// int sum(int a, int b){
//     int c=a+b;
//     printf("%d",c);
//     return 0;

// }
// int main(){
//     sum(8,4);
// }

// Prime Or Not Function --------------------------------------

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

// Even or Odd Function --------------------------------------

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

// Sum Function without return 0 --------------------------------------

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

// Magic Number Function --------------------------------------

#include<stdio.h>
int digitsum(int n){
    int c=0; // c = sum
    int i;
    while(n>0){
        i=n%10;
        n=n/10;
        c=c+i;
    }

    int sum=0;
    int j;

    while(c>0){
        j=c%10;
        c=c/10;
        sum=sum+j;
    }

    if(sum==1){
        printf("The value of sum is = " "%d",sum);
        printf(" . So it is a magic number");
    }

    else{
        printf("The value of sum is = " "%d",sum);
        printf(" . Therefore, it is not a magic number");
    }

    return 0;
}

int main(){
    digitsum(8795);
    printf("\n");
    digitsum(1234);
    printf("\n");
}