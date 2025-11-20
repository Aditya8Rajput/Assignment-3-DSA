//Assignment 3 Question 5
//Roll no.:1024240145

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

#define MAX 100

int main() {
    char postfix[MAX];

    int stackArr[MAX];
    int top = -1;

    cout << "Enter Postfix Expression: ";
    cin >> postfix;

    for (int i = 0; i < strlen(postfix); i++) {
        char ch = postfix[i];


        if (isdigit(ch)) {
            stackArr[++top] = ch - '0'; 
        }
 
        else {
            int val2 = stackArr[top--];
            int val1 = stackArr[top--];

            switch (ch) {
                case '+': stackArr[++top] = val1 + val2; break;
                case '-': stackArr[++top] = val1 - val2; break;
                case '*': stackArr[++top] = val1 * val2; break;
                case '/': stackArr[++top] = val1 / val2; break;
            }
        }
    }

    cout << "Result = " << stackArr[top] << endl;

    return 0;
}

