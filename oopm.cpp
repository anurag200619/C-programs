// #include<iostream>
// #include<cmath>
// using namespace std;
// class point {
//     public:
//      int x,y;
//      float distance(int a,int b){
//         float dist;
//         dist=sqrt (((x-a)*(x-a))+((y-b)*(y-b)));
//         return dist;
//      }
// };
// int main(){
//     point p1,p2;
//     cout<<"Enter the x and y of first point : "<<endl;
//     cin>>p1.x>>p1.y;
//     cout<<"Enter the x and y of second point : "<<endl;
//     cin>>p2.x>>p2.y;
//     float d;
//     d=p1.distance(p2.x,p2.y);
//     cout<<"distance between points : "<<d;
// }

// #include<iostream>
// using namespace std;
// int largest(int a , int b , int c ){
     
#include<iostream>
using namespace std;

void swap(int &x, int &y){
    int temp=x;
    x=y;
    y=temp;

}

int main(){
    int x=25,y=50;
    swap(x,y);
    cout<<x<<" "<<y;
}