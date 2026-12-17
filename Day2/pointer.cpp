#include <iostream>
using namespace std;

int main() {
    int score = 85;          // Normal integer variable jisme value 85 store hai
    int* ptr = &score;       // Pointer variable 'ptr', jo 'score' ka memory address store karta hai

    cout << "Value of score: " << score << endl;             // 85 print karega
    cout << "Address of score (&score): " << &score << endl; // 'score' ka hexadecimal memory address
    cout << "Value stored in ptr: " << ptr << endl;          // Wahi address jo '&score' ne diya
    cout << "Value pointed by ptr (*ptr): " << *ptr << endl; // Dereferencing: address par rakhi value (85)

    // Pointer ke zariye original variable ki value badalna
    *ptr = 95;               // 'ptr' ke address par jaakar value ko 95 kar diya
    cout << "Updated score: " << score << endl;              // 95 print karega

    // Null pointer: jab pointer abhi kisi valid address ko point na kar raha ho
    int* safePtr = nullptr;  // Safe practice taaki dangling/garbage address na rahe
    if (safePtr == nullptr) {
        cout << "safePtr abhi kisi address ko point nahi kar raha." << endl;
    }

    return 0;
}