#include <iostream>
#include <cmath>
#include<iomanip>
using namespace std;
double FutureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years)
{
 return investmentAmount = investmentAmount*pow(1+monthlyInterestRate,years*12);
}
int main() {
  double investmentAmount;
  cout<<"enter investment amount: ";
  cin>>investmentAmount;
  double annualInterestRate;
  cout<<"enter monthly interest rate: ";
  cin>>annualInterestRate;
    double monthlyInterestAmount=annualInterestRate/1200.0;
    cout<<"\n Years\tFuture Value\n";
  for (int years= 1; years <= 30; years++) {
      double futureValue= FutureInvestmentValue(investmentAmount,monthlyInterestAmount,years);
      cout<<years<<"\t"<<fixed<<setprecision(2)<<futureValue<<endl;
  }
  return 0;
}