#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int evalAlgebra(const string& expr) {
    stringstream ss(expr);
    string left1, op, left2, eq, right;
    
    ss >> left1 >> op >> left2 >> eq >> right;
    
    int b = stoi(right); 
    int x = 0;

    if (left1 == "x") {
        
        int c = stoi(left2);
        
        if (op == "+") 
        x = b - c;
         else  
         x = b + c;
    }
    
    else if (left2 == "x") {
        int a = stoi(left1); 
        if (op == "+") 
        x = b - a; 
         else
         x = a - b;
    }

    return x;
}

int main() {
    string expr;
    getline(cin, expr);
    cout << evalAlgebra(expr) << endl;
    return 0;
}