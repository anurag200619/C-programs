// #include<stdio.h>
// int main(){
//     char str[]="Hello";
//     int ln=5;
//     int count;
//     for(int i=0;i<=ln;i++){
//         count=0;
//         for(int j=0;j<i;j++){
//             if(str[i] == str[j]){
//                 count++;
//                 break;
//             }
//         }
//         if(count == 0){
//             printf("%c",str[i]);
//         }
//     }
// }

// #include<stdio.h>
// int main(){
//     char str[]="anurag";
//     int vcount=0;
//     int ccount=0;
//     int ln=6;
//     for(int i=0;i<ln;i++){
//         if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
//             vcount++;
//         }
//         else{
//             ccount++;
//         }
//     }
//     printf("%d",vcount);
//     printf("\n");
//     printf("%d",ccount);
// }

// #include<stdio.h>
// int main(){
//     char str[]="hello";
//     char nStr[100];
//     int j=0;
//     char target='e';
//     int ln=5;
//     for(int i=0;i<=ln;i++){
//         if(str[i]!=target){
//             nStr[j]=str[i];
//             j++;
//         }
//     }
//     printf("%s",nStr);
// }

// #include<stdio.h>
// int main(){
//     char str[]="abcabd";
//     int ln = 6;
//     int freq=[256]={0};
//     for(int i=0;i<ln;i++){
//         freq[str[i]]++;
//     }
//     for(int i=0;i<ln;i++){
//         if(freq[str[i]]==1){
//             printf("%c",str[i]);
//             break;
//         }
//     }
// }

#include<stdio.h>
int main(){
    int ans=0;
    int anss=0;
    int missingnum=0;
    int arr[]={1,3,4,5           };
    for(int i=0;i<4;i++){
        ans=ans^arr[i];
    }
    for(int j=1;j<6;j++){
        anss=anss^j;
    }
    missingnum=ans^anss;
    printf("%d",missingnum);
}