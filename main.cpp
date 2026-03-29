#include <iostream>
using namespace std;
bool isEligible(int age) {
  if (age >= 18) {
    return true;
  } else {
    return false;
  }
}
string addBin(string a, string b){
    string res = "";
    int carry = 0;
    int i = a.size() - 1;
    int j = b.size() - 1;
    while (i >=0 || j >= 0 || carry > 0)
    {
        int sum = carry;
        if(i >= 0) sum += a[i--] - '0';
        if(j >= 0) sum += b[j--] - '0';
        res = to_string(sum % 2) + res;
        carry = sum / 2;   
    }
    return res;
    
}

int main() {
  cout << "Hello World!\n";
  int a,b;
  cout << "first number\n";
  cin >> a ;
  cout << "second number\n";
  cin >> b;

  a = a + b;
  b = a - b;
  a = a - b;
  cout << "swapped numbers are:\n" << a << " and " << b << endl;
//   cout << "Welcome to C++ programming.\n";
//   cout << "enter the name: \n";
//   string name;
//   cin >> name;
//   cout << "enter your age:\n";
//   int age;
//   cin >> age;
//   string place;
//   cout << "enter the place:\n";
//   cin >> place;
//   float marks;
//   cout << "enter the marks:\n";
//   cin >> marks;
//   cout << "Hello, " << name << " your age is \n" << age << " and you live in \n" << place << " and your marks are\n " << marks << endl;
//   if(isEligible(age)) {
//     cout << "You are eligible to vote.\n";
//   } else {
//     cout << "You are not eligible to vote.\n";
//   }

//   string a, b;
//   cout << "enter the first binary number:\n";   
//     cin >> a;
//     cout << "enter the second binary number:\n";
//     cin >> b;
//     cout << "the sum of the two binary numbers is:\n" << addBin(a, b) << endl;
//       return 0;
}


