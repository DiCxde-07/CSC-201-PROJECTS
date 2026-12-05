#include <iostream>
using namespace std;

int main() {
    int number;
    bool isprime = true;

    cout << "Enter a number: ";
    cin >> number;
     
    if ( number <= 1 ) {
        isprime = false;
    } 
    else{
        for ( int i = 2; i < number ; i++ ) {
            if ( number % i == 0 ){
                isprime = false;
                break;
            }
            
        }
    }
    if (isprime){
        cout << number << " is a prime number";
    }
    else {
        cout << number << " is not a prime number";
    }
}
    
    