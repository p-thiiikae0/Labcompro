#include<iostream>
using namespace std;

int main(){
    int number = 1;
    int even = 0, odd = 0;
    
    while( number != 0){
        cout << "Enter an integer: ";
        cin >> number;
        if(number %2 == 0 and number !=0){
            even += 1;
        }
        else if(number %2 != 0 and number !=0){
            odd += 1;
        }
    }
    cout << "#Even numbers = " << even << "\n";
    cout << "#Odd numbers = " << odd ;
    return 0;
}