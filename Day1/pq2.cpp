// Print all Prime in a Range from 2 to n.
// A prime number is a whole number greater than 1 that can only be divided evenly by 1 and itself. It has exactly two factors.

// Key Examples and Non-Examples

// • Prime numbers: 2, 3, 5, 7, 11, 13, 17, 19. For example, 7 is prime because only 1 × 7 makes 7.

// dry run -   

/* 
allPrimes(int n) {
for(i=2 to n)
isPrime(i)
}
*/


 // modularity maintain karo

 #include<iostream>
 using namespace std;

 bool isPrime(int n) {
    if(n == 1) {
        return false;
    }


    for(int i=2; i*i<= n; i++ ) {
        if(n%i == 0) {
            return false;
        } 
    }
    return true;

 }

 // main function all prime   print  -> from 2 to n prime number 
 
 void allPrimes(int n) {
    for(int i = 2; i<=n; i++) {
          if(isPrime(i)) {      // true 
             cout << i << " ";
          } 
    }
 }

int main() {
    allPrimes(50);
    return 0;
} 



/*
// Piyush approach


#include<iostream>
using namespace std;

bool PrimeN(int n)  {
    if(n == 2)   {
        return n;
    }
    for(int i=2; i<=n; i++) {
       return n;
            // 
        }
    }

    int main() {
        cout << PrimeN(10)  << endl;
        return 0;
        }

        */