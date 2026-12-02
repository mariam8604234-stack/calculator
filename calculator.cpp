#include <iostream>
using namespace std;
int main() 
{
double sum , subtract , multiply , divide; 
double n1 , n2  ;  
string answer;
cout << "Enter a calculation (sum , subtract , multiply , divide) :";
cin >> answer ;
if( answer== "sum" ){
   cout << " enter n1 , n2 ";
   cin >> n1 >> n2 ;  
   sum = n1 + n2 ;
   cout << sum; }
else if (answer == "subtract"){
        cout << " enter n1 , n2 ";
        cin >> n1 >> n2 ;  
        subtract = n1 - n2 ;
        cout << subtract;}
else if (answer == "multiply"){
        cout << " enter n1 , n2 ";
        cin >> n1 >> n2 ;  
        multiply = n1 * n2 ;
        cout << multiply;} 
else if ( answer== "divide"){
        cout << " enter n1 , n2 ";
        cin >> n1 >> n2 ;  
        divide = n1 / n2 ;
        cout << divide; }
    return 0;
}