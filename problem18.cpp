#include<iostream>
using namespace std;
double seriesA(int n);
double seriesB(int n);
double seriesC(int n);
double seriesD(int n);

double pi=3.141592653589793;
double e= 2.718281828459;
int main() {
    cout<<"Series A:"<<seriesA(4);
    cout<<"Series B:"<<seriesB(5);
    cout<<"Series C:"<<seriesC(6);
    cout<<"Series D:"<<seriesD(7);
    return 0;

}
double seriesA(int n) {
    double sum=0;
    for(double i=1;i<=n;i++) {
        sum=pi*pow(2,-i);
    }return sum;
}
double seriesB(int n) {
    double prod=1;

    for(double i=1;i<=n;i++) {
        prod=pi/pow(i,e);
    }return prod;
}
double seriesC(int n) {
    double sum=0;
    for(double i=1;i<=n;i++) {
        sum=sum+pow(2,i)/(2*pi+i);
    }return sum;
}
double seriesD(int n) {
    double sum=0;
    for(double i=1;i<=n;i++) {
        sum+=(2*pi*i)/pow(e,i);
    }
    return sqrt(sum);
}