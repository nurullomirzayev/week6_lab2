#include <iostream>
using namespace std;
void printASCHII(char char1,char char2,int numberPerline) {
    int count=0;
    for (char ch = char1; ch <= char2; ch++) {
        cout<<ch<<" "<<int(ch)<<"\t";
        count++;
        if(count%numberPerline==0) {
            cout<<endl;
        }
    }
    cout<<endl;
}
int main() {
    cout<<"ASCII values from e to m: \n";
    printASCHII('A','B',6);
    return 0;
}