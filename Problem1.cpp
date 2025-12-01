#include<bits/stdc++.h>
using namespace std;

class Calculator{
public:
    double num1, num2;
    string operationType;

    double calculate() {
        if (operationType=="add" || operationType=="+"){
            return num1 + num2;
        }
        else if (operationType=="sub" || operationType=="-"){
            return num1 - num2;
        }
        else if (operationType=="mul" || operationType=="*"){
            return num1 * num2;
        }
        else if (operationType=="div" || operationType=="/"){
            if (num2 == 0){
                cout<<"Error: Division by zero!"<<endl;
                return 0;
            }
            return num1/num2;
        }
        else{
            cout<<"Invalid operation type!"<<endl;
            return 0;
        }
    }
};

int main(){
    Calculator calc;

    cout<<"Enter value of a: ";
    cin >> calc.num1;

    cout<<"Enter value of b: ";
    cin>>calc.num2;

    cout<<"Enter operation(add, sub, mul, div): ";
    cin >> calc.operationType;

    double result = calc.calculate();
    
    cout << "Result: " << result << endl;

    return 0;
}
