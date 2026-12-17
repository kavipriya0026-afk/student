#include <iostream>
using namespace std;
//main function
int main() {
int choice;
cout<<"preview";
cout << "STUDENT MANAGEMENT SYSTEM \n";
cout << "1. Add Student\n";
cout << "2. Display Student\n";
cout << "3. Exit\n";

cout << "Enter your choice : ";
cin >> choice;

if (choice == 1) {
    cout << "Student Added Successfully!";
}
else if (choice == 2) {
    cout << "Displaying Student Details...";
}
else {
    cout << "Thank You!";
}

return 0;
}
