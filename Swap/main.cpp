#include <iostream>

using namespace std;

#define LOG(a) cout << a << endl


void swap(int* a,int* b){
    int c = *a;
    *a = *b;
    *b = c;
}

int main(){
    int a = 3;
    int b = 5;
    LOG("Value of a is :" << a << " Value of b is : "<< b);
    swap(&a,&b);
    LOG("Value of a is :" << a << " Value of b is : "<< b);
    return 0;
}