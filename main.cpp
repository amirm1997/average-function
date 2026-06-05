#include <iostream>
using namespace std;

double average(int x)
{
    double grades;
    double sum = 0;
    for(int i = 1; i <= x; i++){
        cout << "Enter your " << i << " number: ";
        cin >> grades;
        sum += grades;
    }
    return sum / x;
}
string situation(double average)
{
   if(average > 8){
    cout << "Congragulations, you pass the exam. ";
   }
   else{
    cout << "Sorry, you didn't pass the exam. ";
   }
}
int main()
{
    int n;
    cout << "How many lessons do you have? ";
    cin >> n;
    double result1 = average(n);
    cout << "Your average is " << result1 << endl;
    cout << "------------------------------------------------" << endl;
    string result2 = situation(result1);

    return 0;
}
