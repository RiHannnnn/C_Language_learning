#include<iostream>
using namespace std;
void swap0(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    //cout << a << " " << b << endl;
}
void swap1(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    //cout<< *a << " " << *b << endl; 
}

void swap2(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
    //cout << a << " " << b << endl; 
}

int main() 
{
    int i, j;
    cin >> i >> j;
    swap0(i, j);
    cout << i << " " << j << endl;
    swap1(&i, &j);
    cout << i << " " << j << endl;
    swap1(&i, &j);
    swap2(i, j);
    cout << i << " " << j << endl;
    return 0;
}