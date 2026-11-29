// Mutliple functions with the same name but different  parameter   -> it will come through types  and also no of parameter 

// sum(int a. int b)  -> sum(double a, double b)  -> 
 // sum(int a, int b, int c)

 #include <iostream> 
using namespace std;

int sum(int a, int b) {
    cout << (a+b) <<  endl;
    return a + b;

}

double sum(double a, double b) {
    cout << (a+b) << endl;
    return a + b;

}
int sum(int a, int b, int c) {
      cout << (a+b+c) << endl;
     return a + b + c ;
}

int main() {
    sum(2,3);
    // cout << (a+b) << endl;

    sum(1,20);
    sum(1.5, 2.5);
    sum(2,5,6);

    return 0;
}
