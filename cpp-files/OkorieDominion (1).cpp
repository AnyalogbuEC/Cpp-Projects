#include <iostream>
using namespace std;
int main() {
    cout << " ===== Program to work out the Largest and the Smallest number among 9 numbers ===== \n\n";
//variable declaration
    int n1, n2, n3, n4, n5, n6, n7, n8, n9, smallest, largest;
//taking input from the command line (user) all at once
    cout << " Enter the nine numbers : \n\n\n";
    cin >> n1 >> n2 >> n3 >> n4 >> n5 >> n6 >> n7 >> n8 >> n9;
//assign initial value for comparison (as there undefined variables store a random value)
    smallest = n1;
    largest = n2;
//logic to find the Smallest and the Largest number - Remember, each variable stores only the latest value inserted into it.
    if (n2 < smallest) {
        smallest = n2;
    }
    if (n3 < smallest) {
        smallest = n3;
    }
    if (n4 < smallest) {
        smallest = n4;
    }
    if (n5 < smallest) {
        smallest = n5;
    }
    if (n6 < smallest) {
        smallest = n6;
    }
    if (n7 < smallest) {
        smallest = n7;
    }
    if (n8 < smallest) {
        smallest = n8;
    }
    if (n9 < smallest) {
        smallest = n9;
    }
    if (n1 > largest) {
        largest = n1;
    }
    if (n3 > largest) {
        largest = n3;
    }
    if (n4 > largest) {
        largest = n4;
    }
    if (n5 > largest) {
        largest = n5;
    }
    if (n6 > largest) {
        largest = n6;
    }
    if (n7 > largest) {
        largest = n7;
    }
    if (n8 > largest) {
        largest = n8;
    }
    if (n9 > largest) {
        largest = n9;
    }
    cout << "\n\n The Smallest number among ( " << n1 << ", " << n2 << ", " << n3 << ", " << n4 << ", " << n5 << ", " << n6 << ", " << n7 << ", " << n8 << ", " << n9 << ") is : " << smallest;
    cout << "\n\n The Largest number among ( " << n1 << ", " << n2 << ", " << n3 << ", " << n4 <<", "<< n5 << ", " << n6 << "," << n7 << ", " << n8 << ", " << n9 << ") is : " << largest;
    cout << "\n\n\n";
    return 0;
}