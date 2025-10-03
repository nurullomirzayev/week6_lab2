#include <iostream>
#include<iomanip>
#include<ctime>
using namespace std;
void printMatrix(int n) {
    for(int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            cout<<setw(5)<<rand()%1001;
        }
        cout<<endl;
    }
}
int main() {
    srand(time(0));
    int n;
    cout<<"enter n: ";
    cin>>n;
    cout<<"\nGenerated"<<n<<"x"<<" matrix:|n;"<<endl;
    printMatrix(n);
    return 0;

}